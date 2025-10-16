/*
Exercise 6: palc_ipaddr_to_hex(const char *ipstr)

Goal: Parse an IPv4 dotted-decimal string and output its 32-bit value in network byte order (big-endian).

Preferred API (explicit error handling):
int palc_ipaddr_to_hex(const char *ipstr, uint32_t *out_hex);
Returns 0 on success, -1 on error. On success, *out_hex holds the 32-bit value.

Formatting helper (optional):
Convert the 32-bit value to "0xXXXXXXXX" into outbuf (must be >= 11 bytes).
int palc_hex_format(uint32_t value, char *outbuf, size_t outbuf_sz);

Requirements:
- Validate exactly four octets, each 0..255, with no extra characters/whitespace (you may allow leading zeros).
- Do not use non-portable parsing beyond strtoul/sscanf.

Examples (value shown as hex):
- "192.168.1.10" → 0xC0A8010A
- "255.255.255.255" → 0xFFFFFFFF

Edge cases:
- Leading/trailing spaces (decide and document whether to allow).
- 001.002.003.004 (leading zeros allowed? Document).
- Invalid segments → return -1.

Tests to include:
- Valid typical, broadcast, zero, invalid count of octets, out-of-range octet, non-digit characters.
*/

#include <stdio.h>
#include <assert.h>
#include <stdint.h>
#include <string.h>
#include <stdlib.h>

int palc_ipaddr_to_hex(const char *ipstr, uint32_t *out_hex);
int palc_hex_format(uint32_t value, char *outbuf, size_t outbuf_sz);

int main() {
    uint32_t hex_val;
    char hex_str[12];
    
    // Test valid IPs
    assert(palc_ipaddr_to_hex("192.168.1.10", &hex_val) == 0);
    assert(hex_val == 0xC0A8010A);
    
    assert(palc_ipaddr_to_hex("255.255.255.255", &hex_val) == 0);
    assert(hex_val == 0xFFFFFFFF);
    
    assert(palc_ipaddr_to_hex("0.0.0.0", &hex_val) == 0);
    assert(hex_val == 0x00000000);
    
    assert(palc_ipaddr_to_hex("127.0.0.1", &hex_val) == 0);
    assert(hex_val == 0x7F000001);
    
    // Test invalid IPs
    assert(palc_ipaddr_to_hex("256.0.0.1", &hex_val) == -1);
    assert(palc_ipaddr_to_hex("192.168.1", &hex_val) == -1);
    assert(palc_ipaddr_to_hex("192.168.1.1.1", &hex_val) == -1);
    assert(palc_ipaddr_to_hex("192.168.a.1", &hex_val) == -1);
    assert(palc_ipaddr_to_hex("", &hex_val) == -1);
    assert(palc_ipaddr_to_hex(NULL, &hex_val) == -1);
    
    // Test hex formatting
    assert(palc_hex_format(0xC0A8010A, hex_str, sizeof(hex_str)) == 0);
    assert(strcmp(hex_str, "0xC0A8010A") == 0);
    
    printf("All tests passed!\n");
    return 0;
}

int palc_ipaddr_to_hex(const char *ipstr, uint32_t *out_hex) {
    // Implementation goes here
    // Note: Leading zeros are allowed, no leading/trailing spaces allowed
    if(ipstr == NULL || out_hex == NULL)
    {
        return -1;
    }
    int count=0;
    for(int i=0;*ipstr !='\0';i++)
    {
       count +=1;
    }
     
    if(count <4)
    {
       printf("Enter a proper ipadrees format:\n");
       return -1;
    }
    
}

int palc_hex_format(uint32_t value, char *outbuf, size_t outbuf_sz) {
    // Implementation goes here
    
    
}
 
