/*
Exercise 8: Doubly Linked List - Employees

Goal: Implement a Doubly Linked List (DLL) to manage employees.

Employee type:
typedef struct Employee {
    char   name[64];   // UTF-8 not required; treat as bytes; null-terminated
    int    emp_id;     // unique
} Employee;

DLL node & list:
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

Functions to implement:
- void el_init(EmployeeList *list);
- void el_clear(EmployeeList *list);  // frees all nodes
- int el_add_sorted_by_name(EmployeeList *list, const Employee *emp);
  Returns 0 on success, -EEXIST if emp_id already present, -EINVAL on bad args, -ENOMEM on alloc failure.
- int el_delete_by_name(EmployeeList *list, const char *name);
  Deletes the first match by name. Returns 0 if deleted, -ENOENT if not found.
- DllNode *el_find_by_name(const EmployeeList *list, const char *name);
- DllNode *el_find_by_emp_id(const EmployeeList *list, int emp_id);
- void el_print(const EmployeeList *list, FILE *out);
  Format: one employee per line: "<name>,<emp_id>"

Requirements:
- Sort order: case-sensitive ASCII by name (document if you prefer case-insensitive).
- No duplicate emp_id allowed across the list (reject insertion).
- Stable insertion when names tie: maintain insertion order or break ties by emp_id (document the choice).
- No memory leaks: provide el_clear.
- All functions must validate inputs (list, name, etc.).
- Complexity: Insert: O(n), Find: O(n).
- Be robust against empty list operations.
- Use malloc/free; no global state.
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <errno.h>
#include <assert.h>

typedef struct Employee {
    char   name[64];
    int    emp_id;
} Employee;

typedef struct DllNode {
    Employee          data;
    struct DllNode   *prev;
    struct DllNode   *next;
} DllNode;

typedef struct {
    DllNode *head;
    DllNode *tail;
    size_t   size;
} EmployeeList;

// Function declarations
void el_init(EmployeeList *list);
void el_clear(EmployeeList *list);
int el_add_sorted_by_name(EmployeeList *list, const Employee *emp);
int el_delete_by_name(EmployeeList *list, const char *name);
DllNode *el_find_by_name(const EmployeeList *list, const char *name);
DllNode *el_find_by_emp_id(const EmployeeList *list, int emp_id);
void el_print(const EmployeeList *list, FILE *out);

// Main test function
int main() {
    EmployeeList list;
    el_init(&list);
    
    // Test 1: Insert employees
    Employee emp1 = {"John", 12};
    Employee emp2 = {"Alice", 7};
    Employee emp3 = {"Bob", 9};
    Employee emp4 = {"Alice", 15};
    
    assert(el_add_sorted_by_name(&list, &emp1) == 0);
    assert(el_add_sorted_by_name(&list, &emp2) == 0);
    assert(el_add_sorted_by_name(&list, &emp3) == 0);
    assert(el_add_sorted_by_name(&list, &emp4) == 0);
    
    // Test 2: Try inserting duplicate emp_id
    Employee emp5 = {"Eve", 9};
    assert(el_add_sorted_by_name(&list, &emp5) == -EEXIST);
    
    // Test 3: Find by name
    DllNode *found = el_find_by_name(&list, "Bob");
    assert(found != NULL && found->data.emp_id == 9);
    
    // Test 4: Find by emp_id
    found = el_find_by_emp_id(&list, 12);
    assert(found != NULL && strcmp(found->data.name, "John") == 0);
    
    // Test 5: Print list
    printf("Initial list:\n");
    el_print(&list, stdout);
    
    // Test 6: Delete by name
    assert(el_delete_by_name(&list, "Alice") == 0);
    printf("\nAfter deleting first Alice:\n");
    el_print(&list, stdout);
    
    // Test 7: Delete non-existent
    assert(el_delete_by_name(&list, "Zoe") == -ENOENT);
    
    // Clean up
    el_clear(&list);
    assert(list.size == 0);
    
    printf("\nAll tests passed!\n");
    return 0;
}

// Function implementations
void el_init(EmployeeList *list) {
    // Implementation goes here
    list->head = NULL;
    list->tail = NULL;
    list->size = 0;
}

void el_clear(EmployeeList *list) {
    // Implementation goes here
}

int el_add_sorted_by_name(EmployeeList *list, const Employee *emp) {
    // Implementation goes here
    // Note: Sort by name (ASCII case-sensitive), maintain insertion order for ties
    DllNode *newnode, *ptr;
    newnode = (DllNode *)malloc(sizeof(DllNode));
    newnode->data->name = *emp->name;
    newnode->data->emp_id = *emp->emp_id;
    newnode->prev = NULL;
    newnode->next = NULL;

    if (list.head == NULL) {
        
        list.head = newnode;
        list.tail = newnode;
        
    }
    else {
        
        ptr = list->head;
        while(ptr->next != NULL) {
            if(strcmp(ptr->data.name , newnode->data.name) > 0){
                temp = ptr->prev;
                newnode->prev = ptr->prev;
                newnode->next = ptr;
                temp->next = newnode;
                ptr->prev = newnode;
                return;
            }
            ptr = ptr->next;
        }
        if (strcmp(ptr->data.name, newnode->data.name) > 0){
            
        }
    }

    return 0;
}

int el_delete_by_name(EmployeeList *list, const char *name) {
    // Implementation goes here
    DllNode *ptr;

    if (list->head == NULL) {
        printf("No employee data is there.\n");
        return -ENOENT;

    }
    ptr = list->head;
    while(ptr) {
        if(strcmp(ptr->data.name, name) == 0) {
            temp = ptr;
            ptr->prev->next  = ptr->next;
            ptr->next->prev = ptr->prev;
            return;
        }
        ptr = ptr->next;
    }
    return ptr;
}

DllNode *el_find_by_name(const EmployeeList *list, const char *name) {
    // Implementation goes here
    if ()
    return NULL;
}

DllNode *el_find_by_emp_id(const EmployeeList *list, int emp_id) {
    // Implementation goes here
    


    return NULL;
}

void el_print(const EmployeeList *list, FILE *out) {
    // Implementation goes here
    DllNode *ptr = list->head;

    if (list->head == NULL) {
        printf("No Emplayee data.\n");
        return;
    }
    while(ptr) {
        printf("Name - %s\nemp_id = %d\n\n", ptr->data.name, ptr->data.emp_id);
        ptr = ptr->next;
    }

}
