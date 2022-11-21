#pragma once
#include "Card.h"

struct CardList {
	struct Card* card;
	struct CardList* prev;
	struct CardList* next;
};

struct CardList* create_CardList();
void print_CardList(struct CardList* cards);
struct CardList* add_card(struct CardList* cards, struct Card* card);
void delete_card(struct CardList* cards, int cardCode);
void delete_CardList(struct CardList* cards);
