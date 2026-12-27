#include <stdio.h>

int main() {

  FILE *fptr;

  char inputVar[100];

  printf("\n\nInput files to write to the files:\n\n");

  // scanf("%s", &inputVar);        // cannot handle spaces

  fgets(inputVar, sizeof(inputVar), stdin);

  fptr = fopen("tempFile.md", "w");

  fclose(fptr);

  fptr = fopen("tempFile.md", "a");

  fprintf(fptr, inputVar);

  fclose(fptr);

  return 0;
}