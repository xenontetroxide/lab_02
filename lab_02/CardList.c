#include "CardList.h"
#include <malloc.h>
#include <stdio.h>

struct CardList* create_CardList()
{
    struct CardList* ptr = (struct CardList *)malloc(sizeof(struct CardList));
    ptr->card = NULL;
    ptr->prev = NULL;
    ptr->next = NULL;
    return ptr;
}

void print_CardList(struct CardList* cards)
{
    printf_s("Список карточек:\n");
    for (struct Card* v = cards->card; cards != NULL; ) {
        print_card(v);
        cards = cards->next;
        if (cards != NULL)
            v = cards->card;
    }
}

struct CardList* add_card(struct CardList* cards, struct Card* card)
{
    if (cards->card == NULL) {
        cards->card = card;
    }
    else {
        struct CardList* newItem = (struct CardList*)malloc(sizeof(struct CardList));
        while (cards->next != NULL)
            cards = cards->next;

        newItem->prev = cards;
        cards->next = newItem;
        newItem->card = card;
        newItem->next = NULL;
    }
    return NULL;
}

void delete_card(struct CardList* cards, int cardCode)
{
    if (cards == NULL) return NULL;
    struct CardList* start = cards;
    for (struct CardList* v = cards; v != NULL;) {
        if (v->card->id == cardCode) {
            struct CardList* p = v->prev;
            struct CardList* n = v->next;
            if (p != NULL)
                p->next = n;
            if (n != NULL)
                n->prev = p;
            if (v == start)
                start = n;
            free(v);
            break;
        }
        v = v->next;
    }
}

void delete_CardList(struct CardList* cards)
{
    if (cards == NULL) return;
    for (struct CardList* v = cards; v == NULL;) {
        struct CardList* p = v->next;
        free(v);
        v = p;
    }
}
