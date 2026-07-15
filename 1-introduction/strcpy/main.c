#include <stdio.h>
#include <stdlib.h>

char *strcpy_for(char dst[], const char src[]) {
  int i;

  for (i = 0; src[i] != '\0'; i++) {
    dst[i] = src[i];
  }
  return dst;
}

char *strcpy_idiom(char dst[], const char src[]) {
  char *s = dst;

  while ((*dst++ = *src++)) // The value of an assignment expression is the
                            // value assigned ! (*dst++ = *src++) != '\0' is
                            // better
    printf("Hello\n");
  return s;
}

void truthy_function() {

  if ('\0') {
    printf("Is this javascript\n");
  }

  if ('a') {
    printf("Yes.");
  }

  if (0) {
    printf("No.");
  }

  if (1) {
    printf("Maybe");
  }
}

int main() {

  truthy_function();

  char *str1 = "World!\n";
  char str2[128];

  strcpy_idiom(str2, str1);
  printf("%s", str2);

  return EXIT_SUCCESS;
}
