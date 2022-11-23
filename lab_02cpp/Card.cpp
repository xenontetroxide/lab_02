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
        std::cout << "¬ведите код карточки: ";
        std::cin >> id;

        std::cout << "¬ведите вопрос: ";
        std::cin >> question;
        std::cout << "¬ведите ответ: ";
        std::cin >> answer;

        std::cout << "¬ведите номер коробки: ";
        std::cin >> box;
    }
}

void Card::print_card()
{
    if (this != nullptr) {
        std::cout << "Card:\n\tid: " << id << "\n\tquestion: " << question << "\n\tanswer: " << answer << "\n";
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
