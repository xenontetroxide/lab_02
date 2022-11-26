#include "Card.h"
#include <iostream>

int max_card_id = 0;


Card::Card(const char* question, const char* answer, int box, int id)
{
    strcpy_s(this->question, question);
    strcpy_s(this->answer, answer);
    this->box = box;
    this->id = max_card_id + 1;
    max_card_id++;
}

void Card::read_card()
{
    if (this != nullptr) {
        std::cout << "Введите код карточки: ";
        std::cin >> id;

        std::cout << "Введите вопрос: ";
        std::cin >> question;
        std::cout << "Введите ответ: ";
        std::cin >> answer;

        std::cout << "Введите номер коробки: ";
        std::cin >> box;
    }
}

void Card::print_card()
{
    if (this != nullptr) {
        std::cout << "Карточка:\n\tid: " << id << "\n\tвопрос: " << question << "\n\tответ: " << answer << "\n";
    }
}

void Card::modify_card(const char* question, const char* answer)
{
    if (this != nullptr) {
        strcpy_s(this->question, question);
        strcpy_s(this->answer, answer);
    }
}

void Card::delete_card(Card* card)
{
    if (card != nullptr)
        free(card);
}

int Card::getId()
{
    return id;
}

void Card::setId(int newId)
{
    id = newId;
}
