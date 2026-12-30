#include <stdio.h>

int fileAdd() {

  FILE *fptr;

  char inputVar[100];

  printf("\n\nInput files to write to the files:\n\n");

  // scanf("%s", &inputVar);        // cannot handle spaces

  fgets(inputVar, sizeof(inputVar), stdin);

  //   fclose(fptr);

  fptr = fopen("tempFile.md", "a");

  fprintf(fptr, inputVar);

  fclose(fptr);

  return 0;
}

int fileClear() {

  FILE *fptr;

  fptr = fopen("tempFile.md", "w");

  fprintf(fptr, "");

  printf("File has been cleared\n\n");

  fclose(fptr);

  return 0;
}

int fileDel() {

  FILE *fptr;

  fptr = fopen("tempFile.md", "r");

  if (fptr != NULL) {
    fclose(fptr);
    remove("tempFile.md");

    printf("File has been deleted\n\n");

  } else {

    printf("No files to delete");
  }

  return 0;
}

void options() {

  //   scanf("%d", &n);
  // leaves a `\n` in the compiler, messing with the
  //   next input

  //   int c;
  //   while ((c = getchar()) != '\n' && c != EOF) {
  //   }

  bool flag = true;

  while (flag) {

    printf(
        "\n\nAVAILABLE OPTIONS:\n[ 1 ] Input text to file\n[ 2 ] Clear "
        "file\n[ 3 ] Delete file\n[ 0 ] Terminate program\n\nPick an option: ");
    int n;
    scanf("%d%*c", &n);
    if (n == 1) {
      printf("\n\nSELECTED OPTION 1: Adding to File\n\n");
      fileAdd();

    } else if (n == 2) {
      printf("\n\nSELECTED OPTION 2: Clearing File\n\n");
      fileClear();

    } else if (n == 3) {
      printf("\n\nSELECTED OPTION 3: Deleting File\n\n");
      fileDel();
    } else if (n == 0) {
      printf("\n\nOPERATION TERMINATED\n\n");
      flag = false;
    }
  }
}

int main() {

  FILE *fptr;

  fptr = fopen("tempFile.md", "r");

  if (fptr == NULL) {

    printf("\n\nNo files found. Creating one...");
    fptr = fopen("tempFile.md", "w");
    fclose(fptr);

  } else {

    fclose(fptr);
    printf("\n\nFiles found. Proceeding with options...\n");
    fptr = fopen("tempFile.md", "a");
    fclose(fptr);
    // printf("No files found");
  }

  options();

  return 0;
}