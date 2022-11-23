#include "Card.h"
#include <stdio.h>
#include <string.h>
#include <malloc.h>

int max_card_id = 0;


struct Card * create_card(const char* question, const char* answer, int box, int id)
{
    struct Card * obj;
    obj = (struct Card *) malloc(sizeof(struct Card));
    strcpy_s(obj->question, strlen(question)+1, question);
    strcpy_s(obj->answer, strlen(answer)+1, answer);
    obj->box = box;
    obj->id = max_card_id + 1;
    max_card_id++;
    return obj;
}

void read_card(struct Card* card)
{
    char buf[250];
    if (card != NULL) {
        printf_s("Введите код карточки: ");
        scanf_s("%d", &card->id);

        printf_s("Введите вопрос: ");
        scanf_s("%s", buf, 249);
        strcpy_s(card->question, strlen(buf) + 1, buf);
        printf_s("Введите ответ: ");
        scanf_s("%s", buf, 249);
        strcpy_s(card->answer, strlen(buf) + 1, buf);

        printf_s("Введите номер коробки: ");
        scanf_s("%d", &card->id);
        strcpy_s(card->answer, strlen(buf) + 1, buf);
    }
}

void print_card(struct Card * card)
{
    if (card != NULL) {
        printf_s("Карточка:\n\tID: %d\n\tВопрос: %s\n\tОтвет: %s\n", card->id, card->question, card->answer);
    }
}

void modify_card(struct Card * card, const char* question, const char* answer)
{
    if (card != NULL) {
        strcpy_s(card->question, strlen(question) + 1, question);
        strcpy_s(card->answer, strlen(answer) + 1, answer);
    }
}
