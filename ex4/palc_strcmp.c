/*
Exercise 4: palc_strcmp(char *s1, char *s2)

Goal: Compare two C strings with a custom return convention.

Return convention (intentionally reversed to match the sample expectation):
- 0 if strings are exactly equal.
- -1 if s1 is lexicographically greater than s2.
- +1 if s1 is lexicographically smaller than s2.

Note: This is the reverse sign of C's standard strcmp. Implement exactly as specified above.

Rules:
- Case-sensitive, ASCII lexicographic order.
- Treat NULL safely: if either pointer is NULL, define and document behavior (recommended: NULL < any non-NULL, and NULL == NULL → 0).

Examples:
- ("abc","abc") → 0
- ("abcde","abc") → -1  (because s1 > s2 but we return -1 by this spec)

Edge cases:
- Prefix cases: ("abc","abcd") → +1
- Empty strings.
- NULL inputs (per your documented rule).

Tests to include:
- Equal, prefix shorter/longer, different middle char, empty vs non-empty, NULL handling.
*/

#include <stdio.h>
#include <assert.h>
#include <string.h>

int palc_strcmp(char *s1, char *s2);

int main() {
    // Test cases
    assert(palc_strcmp("abc", "abc") == 0);
    assert(palc_strcmp("abcde", "abc") == -1);
    assert(palc_strcmp("abc", "abcd") == 1);
    assert(palc_strcmp("abc", "abd") == 1);
    assert(palc_strcmp("abd", "abc") == -1);
    assert(palc_strcmp("", "") == 0);
    assert(palc_strcmp("abc", "") == -1);
    assert(palc_strcmp("", "abc") == 1);
    assert(palc_strcmp(NULL, NULL) == 0);
    assert(palc_strcmp(NULL, "abc") == 1);
    assert(palc_strcmp("abc", NULL) == -1);
    
    printf("All tests passed!\n");
    return 0;
}

int findLength(char *s){
    int length = 0;

    for(int i = 0; s[i] != '\0'; i++){
        length += 1;
    }
    
    return length;

}

int palc_strcmp(char *s1, char *s2) {
    // Implementation goes here
    // Note: NULL < any non-NULL string, NULL == NULL returns 0
    int str1 = findLength(s1);
    int str2 = findLength(s2);

    if(str1 != str2){
        if(str1 > str2){
            return -1;
        }else{

            return 1;
        }

    }

/*    for(int i = 0; s1[i] != '\0'; i++){
        if(*(s1+i) != *(s2+i)){
            return -1;
        }
        else if(*(s1+i) != *(s2+i)) {
            return 1;   
        }
    }
    */
   return strcmp(s1, s2);
 // return check;
  
}
