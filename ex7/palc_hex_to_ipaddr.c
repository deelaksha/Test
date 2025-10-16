/*
Exercise 7: palc_hex_to_ipaddr(const char *hexstr)

Goal: Convert a hex string like "0xC0A8010A" (or "C0A8010A") to a dotted IPv4 string.

Function:
int palc_hex_to_ipaddr(const char *hexstr, char *outbuf, size_t outbuf_sz);
Returns 0 on success, -1 on error. outbuf must hold at least 16 bytes ("255.255.255.255\0").

Requirements:
- Accept optional 0x/0X prefix.
- Exactly 8 hex digits after optional prefix; reject others.
- Interpret as network byte order: C0 A8 01 0A → "192.168.1.10".
- Output must be null-terminated.

Examples:
- "0xC0A8010A" → "192.168.1.10"
- "0xFFFFFFFF" → "255.255.255.255"

Edge cases:
- Lower/upper case hex.
- Invalid characters/length.
- Small outbuf_sz → error.

Tests to include:
- Valid/invalid inputs, different cases, boundary addresses.
*/

#include <stdio.h>
#include <assert.h>
#include <string.h>
#include <ctype.h>

int palc_hex_to_ipaddr(const char *hexstr, char *outbuf, size_t outbuf_sz);

int main() {
    char ipbuf[16];
    
    // Test valid hex strings
    assert(palc_hex_to_ipaddr("0xC0A8010A", ipbuf, sizeof(ipbuf)) == 0);
    assert(strcmp(ipbuf, "192.168.1.10") == 0);
    
    assert(palc_hex_to_ipaddr("0xFFFFFFFF", ipbuf, sizeof(ipbuf)) == 0);
    assert(strcmp(ipbuf, "255.255.255.255") == 0);
    
    assert(palc_hex_to_ipaddr("0x00000000", ipbuf, sizeof(ipbuf)) == 0);
    assert(strcmp(ipbuf, "0.0.0.0") == 0);
    
    assert(palc_hex_to_ipaddr("0x7F000001", ipbuf, sizeof(ipbuf)) == 0);
    assert(strcmp(ipbuf, "127.0.0.1") == 0);
    
    // Test without 0x prefix
    assert(palc_hex_to_ipaddr("C0A8010A", ipbuf, sizeof(ipbuf)) == 0);
    assert(strcmp(ipbuf, "192.168.1.10") == 0);
    
    // Test with 0X prefix (uppercase)
    assert(palc_hex_to_ipaddr("0XC0A8010A", ipbuf, sizeof(ipbuf)) == 0);
    assert(strcmp(ipbuf, "192.168.1.10") == 0);
    
    // Test lowercase hex
    assert(palc_hex_to_ipaddr("0xc0a8010a", ipbuf, sizeof(ipbuf)) == 0);
    assert(strcmp(ipbuf, "192.168.1.10") == 0);
    
    // Test invalid inputs
    assert(palc_hex_to_ipaddr("0xC0A8010", ipbuf, sizeof(ipbuf)) == -1);  // Too short
    assert(palc_hex_to_ipaddr("0xC0A8010AA", ipbuf, sizeof(ipbuf)) == -1);  // Too long
    assert(palc_hex_to_ipaddr("0xC0A8010G", ipbuf, sizeof(ipbuf)) == -1);  // Invalid hex char
    assert(palc_hex_to_ipaddr("", ipbuf, sizeof(ipbuf)) == -1);
    assert(palc_hex_to_ipaddr(NULL, ipbuf, sizeof(ipbuf)) == -1);
    
    // Test small buffer
    assert(palc_hex_to_ipaddr("0xC0A8010A", ipbuf, 5) == -1);
    
    printf("All tests passed!\n");
    return 0;
}

int palc_hex_to_ipaddr(const char *hexstr, char *outbuf, size_t outbuf_sz) {
    // Implementation goes here
    return -1;
}
