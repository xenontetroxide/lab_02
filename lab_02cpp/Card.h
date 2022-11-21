#pragma once

struct Card {
	char question[250];
	char answer[250];
	int box;
	int id;
	float last_checked;

	Card(const char* question, const char* answer, int box, int id);
	void read_card();
	void print_card();
	void modify_card(const char* question, const char* answer);
	static void delete_card(Card* card);
};

