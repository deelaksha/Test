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
    char *res = malloc(1);
    if( s == NULL || start_pos == 0 || len ==0)
        return res;

    int j =0, leng;
    leng = strlen(s);
    if( s == NULL || start_pos == 0 || len ==0)
        return res;

    else if(leng<start_pos+len-1){
        char *result = malloc(len);
        for(int i= start_pos-1; i<len; i++){
            result[j++] = s[i];
        }
        return result;
    }
    else if(leng>start_pos+len-1){
        char *result = malloc(len);
        for(int i = start_pos-1; i<=(len+start_pos-2); i++ ){
            result[j++] = s[i];
        }
        return result;
    }


}
