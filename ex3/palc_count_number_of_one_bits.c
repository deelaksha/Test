/*
Exercise 3: palc_count_number_of_one_bits(unsigned int x)

Goal: Return the number of set bits (1s) in the binary representation of x.

Requirements:
- Use an efficient method (e.g., Brian Kernighan's bit trick) — O(k) where k is number of set bits.
- Return a non-negative count.

Examples:
- 2 (0b10) → 1
- 7 (0b111) → 3
- 8 (0b1000) → 1
- 0 → 0

Edge cases:
- Maximum unsigned int on the platform (all bits set).

Tests to include:
- {0,1,2,3,7,8,UINT_MAX} expected counts.
*/

#include <stdio.h>
#include <assert.h>
#include <limits.h>

int palc_count_number_of_one_bits(unsigned int x);

int main() {
    // Test cases
    assert(palc_count_number_of_one_bits(0) == 0);
    assert(palc_count_number_of_one_bits(1) == 1);
    assert(palc_count_number_of_one_bits(2) == 1);
    assert(palc_count_number_of_one_bits(3) == 2);
    assert(palc_count_number_of_one_bits(7) == 3);
    assert(palc_count_number_of_one_bits(8) == 1);
    assert(palc_count_number_of_one_bits(UINT_MAX) == sizeof(unsigned int) * 8);
    
    printf("All tests passed!\n");
    return 0;
}

int palc_count_number_of_one_bits(unsigned int x) {
    // Implementation goes here
    int *arr, quo, rem, count = 0;
 
    if(x == 0){
        return 0;
    }

    if(x == 1){
        return 1;
    }

    while(x > 0){
    
        quo = x/2;
        rem = x % 2;
        x = quo;
        count += rem;
    }
    
   /* int size = sizeof(arr)/ sizeof(arr[0]);    

    for(int i = 0; i < size; i++){
        if(*(arr + i) == 1){
            count += 1;
        }
    }*/

    return count;
}
