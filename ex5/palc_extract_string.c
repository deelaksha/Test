/*
Exercise 5: palc_extract_string(char *s, int start_pos, int len)

Goal: Return a newly allocated substring from s.

Indexing & Rules:
- 1-based indexing for start_pos (to match the given examples).
  - start_pos = 1 points to the first character.
- If s == NULL, start_pos <= 0, len <= 0, or start_pos > strlen(s), return an allocated empty string "" (or NULL—pick one and document; recommended: empty string for convenience).
- If start_pos + len - 1 exceeds string length, truncate to the end.
- Return value must be malloc'd; caller frees it.

Examples:
- ("hello world", 3, 3) → "llo"
- ("abcdefgh", 1, 3) → "abc"

Edge cases:
- Extract full string.
- Extract to end when len runs past end.
- Unicode is not required; assume plain bytes.

Tests to include:
- Typical, start at 1, near end, zero/negative len, start_pos past end, NULL input.
*/

#include <stdio.h>
#include <assert.h>
#include <stdlib.h>
#include <string.h>

char *palc_extract_string(const char *s, int start_pos, int len);

int main() {
    // Test cases
    char *result;
    
    result = palc_extract_string("hello world", 3, 3);
    assert(strcmp(result, "llo") == 0);
    free(result);
    
    result = palc_extract_string("abcdefgh", 1, 3);
    assert(strcmp(result, "abc") == 0);
    free(result);
    
    result = palc_extract_string("hello", 1, 5);
    assert(strcmp(result, "hello") == 0);
    free(result);
    
    result = palc_extract_string("hello", 3, 10);
    assert(strcmp(result, "llo") == 0);
    free(result);
    
    result = palc_extract_string("hello", 0, 3);
    assert(strcmp(result, "") == 0);
    free(result);
    
    result = palc_extract_string("hello", 3, 0);
    assert(strcmp(result, "") == 0);
    free(result);
    
    result = palc_extract_string("hello", 10, 3);
    assert(strcmp(result, "") == 0);
    free(result);
    
    result = palc_extract_string(NULL, 1, 3);
    assert(strcmp(result, "") == 0);
    free(result);
    
    printf("All tests passed!\n");
    return 0;
}

char *palc_extract_string(const char *s, int start_pos, int len) {
    // Implementation goes here
    // Note: Returns allocated empty string for invalid inputs
    if (s==NULL || start_pos<= 0 || len <= 0 || start_pos >(int)strlen(s))
    {
        char *temp = malloc(1);
        if (temp) 
        {
           temp[0] = '\0';
        }
        return temp;
    }

    int stringlen = strlen(s);
    int start_index = start_pos - 1;  

   
    if (start_index + len > stringlen) 
    {
        len = stringlen - start_index;
    }

    
    char *res = malloc(len + 1);
    if (!res)
    {
        printf("Memory allocation failed");
        exit(0);
    }
    
    
    strncpy(res,s + start_index,len);
    res[len] = '\0'; 

    return res;
}
