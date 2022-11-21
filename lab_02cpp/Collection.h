#pragma once
#include "Card.h"
#include "User.h"
#include "Theme.h"
#include "CardList.h"

struct Collection {
	CardList* cards;
	User* author;
	Theme* theme;
	User* shared_with;
	bool archived;

	Collection(CardList* cards, User* author, Theme* theme, User* shared_with, bool archived);
	void print_collection();
	void modify_collection(CardList* cards, User* author, Theme* theme, bool archived);
	~Collection();
};

