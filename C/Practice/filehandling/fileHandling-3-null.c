#include <stdio.h>

// FILE *fptr;
// fptr = fopen(filename, mode);

void alt() {
  printf("\n\n\t$$$$$$$$$$$$$$\n\nopening something "
         "else...\n\n\t$$$$$$$$$$$$$$\n\n");

  FILE *fptr;

  fptr = fopen("tempFile.md", "r");

  char readVar[100];
  // fgets(readVar, 100, fptr);
  //  printf("%s", readVar);       // reads only the first line

  while (
      fgets(readVar, 100, fptr)) { // Use sizeof(readVar) instead of 100: Keeps
                                   // fgets in sync if you ever resize readVar.

    printf("%s", readVar); // reads the entire content
  }

  fclose(fptr);
}

int main() {
  FILE *fptr;

  fptr = fopen("tempFile-null.md", "r");

  if (fptr == NULL) {
    printf("No files found");

    alt();

  } else {
    fclose(fptr);
  }

  return 0;
}