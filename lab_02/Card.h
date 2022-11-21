#pragma once
#include "card_time.h"

struct Card {
	char question[250];
	char answer[250];
	int box;
	int id;
	float last_checked;
};

struct Card * create_card(const char* question, const char* answer, int box, int id);
void read_card(struct Card* card);
void print_card(struct Card* card);
void modify_card(struct Card* card, const char* question, const char* answer);
