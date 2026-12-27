#include <stdio.h>

void options() {

  printf("\n\nAVAILABLE OPTIONS:\n[ 1 ] Input text to file\n[ 2 ] Clear "
         "file\n[ 3 ] Delete file\n\nPick an option: ");

  int n;

  scanf("%d", &n);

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

void fileAdd() {

  char inputVar[100];

  printf("\n\nInput files to write to the files:\n\n");

  // scanf("%s", &inputVar);        // cannot handle spaces

  fgets(inputVar, sizeof(inputVar), stdin);

  //   fclose(fptr);

  fptr = fopen("tempFile.md", "a");

  fprintf(fptr, inputVar);

  fclose(fptr);
}

void fileClear() {}

void fileDel() {}

int main() {

  FILE *fptr;

  fptr = fopen("tempFile.md", "w");

  fclose(fptr);

  if (fptr != NULL) {

    options();

  } else {

    printf("No files found");
  }

  return 0;
}