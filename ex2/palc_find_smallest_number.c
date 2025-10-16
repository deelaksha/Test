/*
Exercise 2: palc_find_smallest_number(const int *arr, int n)

Goal: Return the smallest element in an integer array.

Requirements:
- If arr == NULL or n <= 0, behavior: return INT_MAX (and document this choice).
- Single pass scan; time O(n), space O(1).

Example:
- Input: {3,5,6,1,4,7,8,9}, n=8 → returns 1.

Edge cases:
- All equal elements, e.g., {4,4,4} → 4
- Negative numbers, e.g., {-2,-5,-1} → -5
- Single element array.

Tests to include:
- Typical, negative values, single element, empty/NULL (expect INT_MAX).
*/

#include <stdio.h>
#include <assert.h>
#include <limits.h>

int palc_find_smallest_number(const int *arr, int n);

int main() {
    // Test cases
    int arr1[] = {3,5,6,1,4,7,8,9};
    assert(palc_find_smallest_number(arr1, 8) == 1);
    
    int arr2[] = {4,4,4};
    assert(palc_find_smallest_number(arr2, 3) == 4);
    
    int arr3[] = {-2,-5,-1};
    assert(palc_find_smallest_number(arr3, 3) == -5);
    
    int arr4[] = {42};
    assert(palc_find_smallest_number(arr4, 1) == 42);
    
    assert(palc_find_smallest_number(NULL, 5) == INT_MAX);
    assert(palc_find_smallest_number(arr1, 0) == INT_MAX);
    
    printf("All tests passed!\n");
    return 0;
}

int palc_find_smallest_number(const int *arr, int n) {
    // Implementation goes here

    if(arr == NULL || n == 0){
        return INT_MAX;
    }

    int min = *arr;

    if(n == 1){
        return *arr;
    }

    if(n > 1){

        for(int i = 1; i < n; i++){
            if(*arr > *(arr + i)){
                min = *(arr + i);
            }

        }
        return min;
    }
    
    return INT_MAX;
}
