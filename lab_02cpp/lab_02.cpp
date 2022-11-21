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

    Card* a = create_card("New Question 1", "Answer 12", 1, 1);
    Card* b = create_card("New Question 2", "Answer 12", 1, 2);
//    print_card(b);

    Theme* th = create_theme("New theme");
    User* u = create_user("New User");
    print_theme(th);
    print_user(u);
    CardList* clist = create_CardList();
    add_card(clist, a);
    add_card(clist, b);
    print_CardList(clist);

    Collection* col = create_collection(clist, u, th, u, 0);
    print_collection(col);
    delete_card(clist, 2);
    print_collection(col);
}