#pragma once

struct Theme {
	int id;
	char name[20];
};

struct Theme* create_theme(const char * name);
void print_theme(struct Theme* theme);
void modify_theme(struct Theme* theme, const char * name);
void delete_theme(struct Theme* theme);