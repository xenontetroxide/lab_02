#include "Collection.h"
#include <iostream>

Collection::Collection(CardList* cards, User* author, Theme* theme, User* shared_with, bool archived)
{
    this->archived = archived;
    this->author = author;
    this->shared_with = shared_with;
    this->cards = cards;
}

void Collection::print_collection()
{
    std::cout << "Collection:\n";
    std::cout << "\tAuthor: ";
    author->print_user();
    std::cout << "\tShared with: ";
    shared_with->print_user();
    std::cout << "\tCards: ";
    cards->print_CardList();
}

Collection::~Collection() {
}