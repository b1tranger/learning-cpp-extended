#include <stdio.h>

void fileAdd() {

  FILE *fptr;

  char inputVar[100];

  printf("\n\nInput files to write to the files:\n\n");

  // scanf("%s", &inputVar);        // cannot handle spaces

  fgets(inputVar, sizeof(inputVar), stdin);

  //   fclose(fptr);

  fptr = fopen("tempFile.md", "a");

  fprintf(fptr, inputVar);

  fclose(fptr);
}

void fileClear() {

  FILE *fptr;

  fptr = fopen("tempFile.md", "w");

  fprintf(fptr, "");

  printf("File has been cleared\n\n");

  fclose(fptr);
}

void fileDel() {

  FILE *fptr;

  fptr = fopen("tempFile.md", "r");

  if (fptr != NULL) {
    fclose(fptr);
    remove("tempFile.md");

    printf("File has been deleted\n\n");

  } else {

    printf("No files to delete");
  }
}

void options() {

  printf("\n\nAVAILABLE OPTIONS:\n[ 1 ] Input text to file\n[ 2 ] Clear "
         "file\n[ 3 ] Delete file\n\nPick an option: ");

  int n;

  //   scanf("%d", &n);
  // leaves a `\n` in the compiler, messing with the
  //   next input

  scanf("%d%*c", &n);

  //   int c;
  //   while ((c = getchar()) != '\n' && c != EOF) {
  //   }

  if (n == 1) {
    printf("\n\nSELECTED OPTION 1: Adding to File\n\n");
    fileAdd();

  } else if (n == 2) {
    printf("\n\nSELECTED OPTION 2: Clearing File\n\n");
    fileClear();

  } else if (n == 3) {
    printf("\n\nSELECTED OPTION 3: Deleting File\n\n");
    fileDel();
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