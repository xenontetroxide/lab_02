#include "Theme.h"
#include <string.h>
#include <malloc.h>
#include <stdio.h>

int max_theme_id = 0;

struct Theme* create_theme(const char * name)
{
    struct Theme* t = (struct Theme*)malloc(sizeof(struct Theme));
    strcpy_s(t->name, strlen(name) + 1, name);
    t->id = max_theme_id + 1;
    max_theme_id++;
    return t;
}

void print_theme(struct Theme* theme)
{
    printf_s("Тема #%d: %s\n", theme->id, theme->name);
}

void modify_theme(struct Theme* theme, const char * name)
{
    if ((theme != NULL) && (name != ""))
        strcpy_s(theme->name, strlen(name) + 1, name);
}

void delete_theme(struct Theme* theme)
{
    free(theme);
}
