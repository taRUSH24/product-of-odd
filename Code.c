#include <stdio.h>

int main() {
  int num, digit, product = 1;

  printf("Enter a number: ");
  scanf("%d", &num);

  // Loop through each digit of the number
  while (num != 0) {
    digit = num % 10;
    num /= 10;

    // Check if the digit is odd
    if (digit % 2 != 0) {
      product *= digit;
    }
  }

  printf("Product of odd digits: %d\n", product);

  return 0;
}
