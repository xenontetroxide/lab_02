#include "Collection.h"
#include <malloc.h>
#include <stdio.h>

struct Collection* create_collection(struct CardList* cards, struct User* author, struct Theme* theme, struct User* shared_with, int archived)
{
    struct Collection* col = (struct Collection*)malloc(sizeof(struct Collection));
    col->archived = archived;
    col->author = author;
    col->shared_with = shared_with;
    col->cards = cards;
    return col;
}

void print_collection(struct Collection* collection)
{
    printf_s("Collection:\n");
    printf_s("\tAuthor: ");
    print_user(collection->author);
    printf_s("\tShared with: ");
    print_user(collection->shared_with);
    printf_s("\tCards: ");
    print_CardList(collection->cards);
}
