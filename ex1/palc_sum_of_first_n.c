/*
Exercise 1: palc_sum_of_first_n(int n)

Goal: Return the sum of the first n natural numbers: 1 + 2 + ... + n.

Requirements:
- If n <= 0, return 0.
- Use a safe implementation that does not overflow 32-bit signed int for large n. Return type is long long.

Examples:
- n = 5 → 1+2+3+4+5 = 15
- n = 0 → 0
- n = -7 → 0

Edge cases:
- Very large n (e.g., n = 1,000,000) should not overflow the return type.
- Consider potential overflow in intermediate computation if you use the formula n*(n+1)/2 — promote to 64-bit first.

Tests to include:
- palc_sum_of_first_n(5) == 15
- palc_sum_of_first_n(0) == 0
- palc_sum_of_first_n(-3) == 0
- A large n case (compare with a verified 64-bit formula).
*/

#include <stdio.h>
#include <assert.h>

long long palc_sum_of_first_n(int n);

int main() {
    // Test cases
    assert(palc_sum_of_first_n(5) == 15);
    assert(palc_sum_of_first_n(0) == 0);
    assert(palc_sum_of_first_n(-3) == 0);
    assert(palc_sum_of_first_n(1000000) == 500000500000LL);
    
    printf("All tests passed!\n");
    return 0;
}

long long palc_sum_of_first_n(int n) {
    // Implementation goes here
    long long a = (long long)n;
    long long sum = 0;

/*    if(n >= 1000000){
        printf("The given number is too large");

    }
    */

    if(n <= 0){
        printf("\n\n");
        printf("The given number is Zero or Negative\n");
        printf("\n");
        return 0;

     }else{

          for(int i = 1; i <= n; i++){
            sum += i;

          }
      }


    return sum;
}
