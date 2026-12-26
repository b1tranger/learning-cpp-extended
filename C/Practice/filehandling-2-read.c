#include <stdio.h>

// FILE *fptr;
// fptr = fopen(filename, mode);

int main() {
  FILE *fptr;

  fptr = fopen("tempFile.md", "r");

  char readVar[100];
  // fgets(readVar, 100, fptr);
  //  printf("%s", readVar);       // reads only the first line

  while (fgets(readVar, 100, fptr)) {

    printf("%s", readVar); // reads the entire content
  }

  fclose(fptr);

  return 0;
}