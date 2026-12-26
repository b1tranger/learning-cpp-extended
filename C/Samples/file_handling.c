#include <stdio.h>

typedef struct {
    int id;
    char label[24];
    double value;
} Record;

static int write_text_demo(const char *path) {
    FILE *fp = fopen(path, "w");
    if (fp == NULL) {
        perror("fopen write");
        return -1;
    }

    fprintf(fp, "Line 1: Hello from C file handling!\n");
    fprintf(fp, "Line 2: Number = %d, Pi = %.2f\n", 42, 3.14);

    if (fclose(fp) != 0) {
        perror("fclose write");
        return -1;
    }
    return 0;
}

static int append_text_demo(const char *path) {
    FILE *fp = fopen(path, "a");
    if (fp == NULL) {
        perror("fopen append");
        return -1;
    }

    fprintf(fp, "Line 3: Appended later.\n");

    if (fclose(fp) != 0) {
        perror("fclose append");
        return -1;
    }
    return 0;
}

static int read_text_demo(const char *path) {
    FILE *fp = fopen(path, "r");
    if (fp == NULL) {
        perror("fopen read");
        return -1;
    }

    /* Check file size with fseek / ftell, then rewind. */
    if (fseek(fp, 0, SEEK_END) == 0) {
        long size = ftell(fp);
        if (size >= 0) {
            printf("File size: %ld bytes\n", size);
        }
        rewind(fp);
    }

    char buffer[128];
    while (fgets(buffer, sizeof(buffer), fp) != NULL) {
        printf("  %s", buffer);
    }

    if (ferror(fp)) {
        fprintf(stderr, "Error reading %s\n", path);
        fclose(fp);
        return -1;
    }

    fclose(fp);
    return 0;
}

static int binary_file_demo(const char *path) {
    Record out_records[2] = {
        {1, "SensorA", 23.5},
        {2, "SensorB", 19.8},
    };

    FILE *fp = fopen(path, "wb");
    if (fp == NULL) {
        perror("fopen wb");
        return -1;
    }

    size_t written = fwrite(out_records, sizeof(Record), 2, fp);
    fclose(fp);
    if (written != 2) {
        fprintf(stderr, "Short binary write\n");
        return -1;
    }

    Record in_records[2];
    fp = fopen(path, "rb");
    if (fp == NULL) {
        perror("fopen rb");
        return -1;
    }

    size_t read_count = fread(in_records, sizeof(Record), 2, fp);
    fclose(fp);
    if (read_count != 2) {
        fprintf(stderr, "Short binary read\n");
        return -1;
    }

    for (size_t i = 0; i < read_count; i++) {
        printf("  Record %d: %s = %.1f\n",
               in_records[i].id, in_records[i].label, in_records[i].value);
    }
    return 0;
}

int main(void) {
    const char *text_path = "sample_text.txt";
    const char *bin_path = "sample_records.bin";

    printf("=== 1. Text File Write, Append & Read ===\n");
    if (write_text_demo(text_path) != 0) {
        return 1;
    }
    if (append_text_demo(text_path) != 0) {
        remove(text_path);
        return 1;
    }
    if (read_text_demo(text_path) != 0) {
        remove(text_path);
        return 1;
    }

    printf("\n=== 2. Binary File Write & Read ===\n");
    if (binary_file_demo(bin_path) != 0) {
        remove(text_path);
        remove(bin_path);
        return 1;
    }

    /* Clean up temporary files created by this demo. */
    remove(text_path);
    remove(bin_path);
    printf("\nTemporary demo files cleaned up.\n");

    return 0;
}
