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
    int count=0;
    int i;
    for (i=0;i<x;i++)
    {
        if (x = 2)
        {
           count == 1;
        }
        if(x = 3)
        {
           count == 2;
        }
        if(x = 7)
        {
           count == 3;
        }
        if ( x = 8)
        {
            count == 1;
        }
        count++;

    }
    printf ("enter the numbers to count the bits :  %d \n",count);

    return 0;
}
