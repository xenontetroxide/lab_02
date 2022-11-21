#include "Card.h"
#include "CardList.h"
#include "Collection.h"
#include "Theme.h"
#include "User.h"
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Russian");
//    Card a;
//    read_card(&a);
//    print_card(&a);

    struct Card* a = create_card("New Question 1", "Answer 12", 1, 1);
    struct Card* b = create_card("New Question 2", "Answer 12", 1, 2);
//    print_card(b);

    struct Theme* th = create_theme("New theme");
    struct User* u = create_user("New User", 1);
    print_theme(th);
    print_user(u);
    struct CardList* clist = create_CardList();
    add_card(clist, a);
    add_card(clist, b);
    print_CardList(clist);

    struct Collection* col = create_collection(clist, u, th, u, 0);
    print_collection(col);
    delete_card(clist, 2);
    print_collection(col);
}