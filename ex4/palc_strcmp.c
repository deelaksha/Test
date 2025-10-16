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

int palc_strcmp(char *s1, char *s2) {
/*   char a*,char b*;
   int i=0;

   char a =(char *)malloc(100);
   char b=(char*)malloc(100);

   if(a==NULL || b==NULL)
     return 0;

   while(s1[i] !='\0')
   {
    a[i] =s1[i];
    i++;
   }
   a[i] ='\0';

   i=0;;
   while(s2[i] !='\0')
   {
     b[i] =s2[i];
     i++;
    }
    b[i]='\0';

    i=0;
    while(a[i] && b[i])
    {
     if (a[i] !=b[i])
     {
       if(a[i]>b[i])
        return -1;
       else
        return 1;
      }
     i++;
    }
    if(a[i]==b[i])
      return 0;
    else  if(a[i] =='\0')
       return 1;
    else 
      return -1; 
    }*/

 int i=0;
 while(s1[i] !='\0' && s2[i] !='\0')
 {
  if(s1[i] != s2[i])
  {
   if(s1[i] > s2[i])
    return -1;
   else 
     return 1;
  }
  i++;
 }

 if(s1[i]== '\0' && s2[i] =='\0')
    return 0;
 else if(s1[i] == '\0')
    return 1;
 else
    return -1;
 }
