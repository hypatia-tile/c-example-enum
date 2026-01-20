#include <stdio.h>
#include <stdlib.h>

enum Color {
  RED,   // 0
  GREEN, // 1
  BLUE,  // 2
};

void affect(enum Color *c, int value) {
  int v = (value + *c) % 3;
  *c = (enum Color)v;
}

enum Color *color;

int main(int argc, char **argv) {
  *color = RED;
  for (int i = 1; i < argc; i++) {
    affect(color, atoi(argv[i]));
    printf("%d\n", *color);
  }
  return *color;
}
