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

  while ((*dst++ = *src++))
        printf("Hello\n");
  return s;
}

int main() {

    char *str1 = "World!\n";
    char str2[128];

    strcpy_idiom(str2, str1);
    printf("%s", str2);

    return EXIT_SUCCESS;
}
