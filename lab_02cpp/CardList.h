#pragma once
#include "Card.h"

struct CardList {
	Card* card;
	CardList* prev;
	CardList* next;

	CardList();
	void print_CardList();
	CardList* add_card(Card* card);
	CardList* delete_card(int cardCode);
	~CardList();
};

