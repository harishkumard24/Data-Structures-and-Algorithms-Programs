#include <stdlib.h>
#include <assert.h>
#include "Header1.h"

List* slist_free(List* list) {
    if (list == NULL) return NULL;

    Node* cur = list->head;
    Node* p;

    list->head = NULL;
    list->tail = NULL;

    while (cur != NULL) {
        p = cur;
        cur = cur->next;
        free(p);
        --list->length;
    }
    return list;
}

int32_t slist_length(const List* list) {
    return (list != NULL) ? list->length : 0;
}

