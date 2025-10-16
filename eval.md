# C Programming Evaluation – Detailed Questions (Markdown)

> Implement each task in C. Follow the exact function names and behaviors described. Include your own unit tests (a simple `main()` with `printf`/`assert`s is fine). Avoid using non-standard libraries.

---

## 1) `palc_sum_of_first_n(int n)`

**Goal:** Return the sum of the first `n` natural numbers: `1 + 2 + ... + n`.

**Function**
```c
long long palc_sum_of_first_n(int n);
```

**Requirements**
- If `n <= 0`, return `0`.
- Use a safe implementation that does not overflow 32-bit signed int for large `n`. Return type is `long long`.

**Examples**
- `n = 5` → `1+2+3+4+5 = 15`
- `n = 0` → `0`
- `n = -7` → `0`

**Edge cases**
- Very large `n` (e.g., `n = 1_000_000`) should not overflow the return type.
- Consider potential overflow in intermediate computation if you use the formula `n*(n+1)/2` — promote to 64-bit first.

**Tests to include**
- `palc_sum_of_first_n(5) == 15`
- `palc_sum_of_first_n(0) == 0`
- `palc_sum_of_first_n(-3) == 0`
- A large `n` case (compare with a verified 64-bit formula).

---

## 2) `palc_find_smallest_number(const int *arr, int n)`

**Goal:** Return the smallest element in an integer array.

**Function**
```c
int palc_find_smallest_number(const int *arr, int n);
```

**Requirements**
- If `arr == NULL` or `n <= 0`, behavior: **return `INT_MAX`** (and document this choice).
- Single pass scan; time **O(n)**, space **O(1)**.

**Example**
- Input: `{3,5,6,1,4,7,8,9}`, `n=8` → returns `1`.

**Edge cases**
- All equal elements, e.g., `{4,4,4}` → `4`
- Negative numbers, e.g., `{-2,-5,-1}` → `-5`
- Single element array.

**Tests to include**
- Typical, negative values, single element, empty/NULL (expect `INT_MAX`).

---

## 3) `palc_count_number_of_one_bits(unsigned int x)`

**Goal:** Return the number of set bits (`1`s) in the binary representation of `x`.

**Function**
```c
int palc_count_number_of_one_bits(unsigned int x);
```

**Requirements**
- Use an efficient method (e.g., Brian Kernighan’s bit trick) — **O(k)** where `k` is number of set bits.
- Return a non-negative count.

**Examples**
- `2 (0b10)` → `1`
- `7 (0b111)` → `3`
- `8 (0b1000)` → `1`
- `0` → `0`

**Edge cases**
- Maximum `unsigned int` on the platform (all bits set).

**Tests to include**
- `{0,1,2,3,7,8,UINT_MAX}` expected counts.

---

## 4) `palc_strcmp(char *s1, char *s2)`

**Goal:** Compare two C strings with a **custom return convention**.

**Function**
```c
int palc_strcmp(char *s1, char *s2);
```

**Return convention (intentionally reversed to match the sample expectation):**
- `0` if strings are **exactly equal**.
- `-1` if `s1` is **lexicographically greater than** `s2`.
- `+1` if `s1` is **lexicographically smaller than** `s2`.

> Note: This is the reverse sign of C’s standard `strcmp`. Implement exactly as specified above.

**Rules**
- Case-sensitive, ASCII lexicographic order.
- Treat `NULL` safely: if either pointer is `NULL`, define and document behavior (recommended: `NULL` < any non-NULL, and `NULL` == `NULL` → `0`).

**Examples**
- `("abc","abc")` → `0`
- `("abcde","abc")` → `-1`  _(because `s1 > s2` but we return **-1** by this spec)_

**Edge cases**
- Prefix cases: `("abc","abcd")` → `+1`
- Empty strings.
- `NULL` inputs (per your documented rule).

**Tests to include**
- Equal, prefix shorter/longer, different middle char, empty vs non-empty, NULL handling.

---

## 5) `palc_extract_string(char *s, int start_pos, int len)`

**Goal:** Return a newly allocated substring from `s`.

**Function**
```c
char *palc_extract_string(const char *s, int start_pos, int len);
```

**Indexing & Rules**
- **1-based indexing** for `start_pos` (to match the given examples).
  - `start_pos = 1` points to the **first** character.
- If `s == NULL`, `start_pos <= 0`, `len <= 0`, or `start_pos > strlen(s)`, return an **allocated empty string** `""` (or `NULL`—pick one and document; recommended: empty string for convenience).
- If `start_pos + len - 1` exceeds string length, **truncate** to the end.
- Return value must be `malloc`’d; caller frees it.

**Examples**
- `("hello world", 3, 3)` → `"llo"`
- `("abcdefgh", 1, 3)` → `"abc"`

**Edge cases**
- Extract full string.
- Extract to end when `len` runs past end.
- Unicode is **not required**; assume plain bytes.

**Tests to include**
- Typical, start at 1, near end, zero/negative `len`, `start_pos` past end, `NULL` input.

---

## 6) `palc_ipaddr_to_hex(const char *ipstr)`

**Goal:** Parse an IPv4 dotted-decimal string and output its 32-bit value in network byte order (big-endian).

**Preferred API (explicit error handling)**
```c
#include <stdint.h>
int palc_ipaddr_to_hex(const char *ipstr, uint32_t *out_hex);
/* Returns 0 on success, -1 on error. On success, *out_hex holds the 32-bit value. */
```

**Formatting helper (optional)**
```c
/* Convert the 32-bit value to "0xXXXXXXXX" into outbuf (must be >= 11 bytes). */
int palc_hex_format(uint32_t value, char *outbuf, size_t outbuf_sz);
```

**Requirements**
- Validate exactly four octets, each `0..255`, with no extra characters/whitespace (you may allow leading zeros).
- Do not use non-portable parsing beyond `strtoul`/`sscanf`.

**Examples (value shown as hex)**
- `"192.168.1.10"` → `0xC0A8010A`
- `"255.255.255.255"` → `0xFFFFFFFF`

**Edge cases**
- Leading/trailing spaces (decide and document whether to allow).
- `001.002.003.004` (leading zeros allowed? Document).
- Invalid segments → return `-1`.

**Tests to include**
- Valid typical, broadcast, zero, invalid count of octets, out-of-range octet, non-digit characters.

---

## 7) `palc_hex_to_ipaddr(const char *hexstr)`

**Goal:** Convert a hex string like `"0xC0A8010A"` (or `"C0A8010A"`) to a dotted IPv4 string.

**Function**
```c
int palc_hex_to_ipaddr(const char *hexstr, char *outbuf, size_t outbuf_sz);
/* Returns 0 on success, -1 on error. outbuf must hold at least 16 bytes ("255.255.255.255\0"). */
```

**Requirements**
- Accept optional `0x`/`0X` prefix.
- Exactly 8 hex digits after optional prefix; reject others.
- Interpret as **network byte order**: `C0 A8 01 0A` → `"192.168.1.10"`.
- Output must be null-terminated.

**Examples**
- `"0xC0A8010A"` → `"192.168.1.10"`
- `"0xFFFFFFFF"` → `"255.255.255.255"`

**Edge cases**
- Lower/upper case hex.
- Invalid characters/length.
- Small `outbuf_sz` → error.

**Tests to include**
- Valid/invalid inputs, different cases, boundary addresses.

---

## 8) Doubly Linked List – Employees

**Goal:** Implement a **Doubly Linked List (DLL)** to manage employees.

**Employee type**
```c
typedef struct Employee {
    char   name[64];   // UTF-8 not required; treat as bytes; null-terminated
    int    emp_id;     // unique
} Employee;
```

**DLL node & list**
```c
typedef struct DllNode {
    Employee          data;
    struct DllNode   *prev;
    struct DllNode   *next;
} DllNode;

typedef struct {
    DllNode *head;   // nullable
    DllNode *tail;   // nullable
    size_t   size;
} EmployeeList;
```

**Initialization / teardown**
```c
void el_init(EmployeeList *list);
void el_clear(EmployeeList *list);  // frees all nodes
```

### 8a) Add employee **sorted by name**
```c
/* Returns 0 on success, -EEXIST if emp_id already present, -EINVAL on bad args, -ENOMEM on alloc failure. */
int el_add_sorted_by_name(EmployeeList *list, const Employee *emp);
```
**Rules**
- Sort order: case-sensitive ASCII by `name` (document if you prefer case-insensitive).
- **No duplicate `emp_id`** allowed across the list (reject insertion).
- Stable insertion when names tie: maintain insertion order or break ties by `emp_id` (document the choice).

### 8b) Delete employee **by name**
```c
/* Deletes the first match by name. Returns 0 if deleted, -ENOENT if not found. */
int el_delete_by_name(EmployeeList *list, const char *name);
```

### 8c) Search employee **by name**
```c
/* Returns pointer to node (owned by list; do not free) or NULL if not found. */
DllNode *el_find_by_name(const EmployeeList *list, const char *name);
```

### 8d) Search employee **by employee id**
```c
DllNode *el_find_by_emp_id(const EmployeeList *list, int emp_id);
```

### 8e) **Do not allow duplicate employee id**
- Enforced in **8a**: return `-EEXIST` if `emp_id` already present (scan or maintain an aux structure if desired).

### 8f) Print all employees
```c
void el_print(const EmployeeList *list, FILE *out);
/* Format: one employee per line: "<name>,<emp_id>" */
```

**Additional requirements**
- No memory leaks: provide `el_clear`.
- All functions must validate inputs (`list`, `name`, etc.).
- Complexity:
  - Insert: O(n) due to sorted placement (unless you add a hash index for IDs; optional).
  - Find: O(n).
- Be robust against empty list operations.
- Use `malloc/free`; no global state.

**Sample flow to test**
1. Insert:  
   `{"John", 12}`, `{"Alice", 7}`, `{"Bob", 9}`, `{"Alice", 15}`
   - List sorted by `name`: `Alice(7)`, `Alice(15)`, `Bob(9)`, `John(12)`
2. Try inserting `{"Eve", 9}` → should **fail** with `-EEXIST` (duplicate `emp_id`).
3. `el_find_by_name("Bob")` → found `emp_id=9`
4. `el_find_by_emp_id(12)` → found `name="John"`
5. `el_delete_by_name("Alice")` → deletes the **first** `Alice`
6. `el_print` → shows remaining in sorted order.

