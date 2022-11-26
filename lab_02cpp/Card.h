#pragma once

class Card {
	char question[250];
	char answer[250];
	int box;
	int id;
	float last_checked;

public:
	Card(const char* question, const char* answer, int box, int id);
	void read_card();
	void print_card();
	void modify_card(const char* question, const char* answer);
	static void delete_card(Card* card);

	int getId();
	void setId(int newId);
};

