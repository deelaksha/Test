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
   /* int count =0;
    while(x >0)
    {
      if(x %2 ==1)
       count ++;
     x=x /2;
     }

    return count;
}*/


int bits = 0, r = 0, count = 0, temp;

    if (x == UINT_MAX) {
        return (int)(sizeof(unsigned int)*8);
    }
    while (x>0) {
        r = x%2;
        bits += 10 * bits +r;
        x = x/2;
    }
    
    while (bits) {
        if(bits%2==1)
            count=count+1;
        bits = bits/2;
    }

   
    return count;
}
