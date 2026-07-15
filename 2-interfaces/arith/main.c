#include "arith.h"
#include <stdio.h>
#include <stdlib.h>

int main() {
  printf("%d\n", Arith_max(5, 1));
  printf("%d\n", Arith_ceiling(15, 5));
  printf("%d\n", Arith_floor(15, 2));
  return EXIT_SUCCESS;
}
