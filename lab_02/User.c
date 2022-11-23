#include "User.h"
#include <malloc.h>
#include <string.h>
#include <stdio.h>

struct User* create_user(const char * name, int id)
{
    struct User* p = (struct User*)malloc(sizeof(struct User));
    strcpy_s(p->name, strlen(name) + 1, name);
    p->id = id;
    return p;
}

void print_user(struct User* user)
{
    printf_s("Информация о пользователе:\n");
    printf_s("%d, %s\n", user->id, user->name);
}

void modify_user(struct User* user, const char * name)
{
    if (user != NULL)
        strcpy_s(user->name, strlen(name) + 1, name);
}

void delete_user(struct User* user)
{
    if (user != NULL) {
        free(user);
        user = NULL;
    }
}
