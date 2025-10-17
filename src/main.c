#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "libdice.h"

int main(int argc, char *argv[]) {
  if (argc <= 2) {
    printf("Usage: dice <sides> <quantity>\nExample: dice 20 2\n");
    return -1;
  }
  srand(time(NULL));
  for (int i = 1; i <= atoi(argv[2]); i++) {
    printf("%dst dice:%d\n", i, roll_dice(atoi(argv[1])));
  }
}
