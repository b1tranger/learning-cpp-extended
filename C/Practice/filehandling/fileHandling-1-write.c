#include <stdio.h>

// FILE *fptr;
// fptr = fopen(filename, mode);

int main() {
  FILE *fptr;

  fptr = fopen("tempFile.md", "w");

  fprintf(fptr, "Testing overwrite texts");

  fclose(fptr);

  fptr = fopen("tempFile.md", "a");

  fprintf(fptr, "\nAppending Text\n");

  fclose(fptr);

  return 0;
}