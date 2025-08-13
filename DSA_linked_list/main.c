#include <stdlib.h>
#include <stdio.h>
#include <assert.h>
#include "Header1.h"

List* slist_new() {
    List* list = (List*)malloc(sizeof(List));
    assert(list != NULL);
    list->head = NULL;
    list->tail = NULL;
    list->length = 0;
    return list;
}

int main() {
    List* myList = slist_new();
    printf("List created. Length = %d\n", slist_length(myList));
    slist_free(myList);
    printf("List freed.\n");
    return 0;
}
