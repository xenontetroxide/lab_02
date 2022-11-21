#pragma once
#include "Card.h"
#include "User.h"
#include "Theme.h"
#include "CardList.h"

struct Collection {
	struct CardList* cards;
	struct User* author;
	struct Theme* theme;
	struct User* shared_with;
	int archived;
};

struct Collection* create_collection(struct CardList* cards, struct User* author, struct Theme* theme, struct User* shared_with, int archived);
void print_collection(struct Collection* collection);
void modify_collection(struct Collection* collection, struct CardList* cards, struct User* author, struct Theme* theme, int archived);
void delete_collection(struct Collection* collection);
