#ifndef _INCLUDED_SLIST_
#define _INCLUDED_SLIST_

#include <stdint.h>

typedef struct _node Node;
typedef struct _slist List;

struct _node {
    int32_t data;
    Node* next;
};

struct _slist {
    Node* head;
    Node* tail;
    int32_t length;
};

List* slist_new();
List* slist_free(List* list);
int32_t slist_length(const List* list);

#endif

