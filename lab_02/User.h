#pragma once

struct User {
	int id;
	char name[20];
};

struct User* create_user(const char * name, int id);
void print_user(struct User* user);
void modify_user(struct User* user, const char * name);
void delete_user(struct User* user);

