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

    Card* a = new Card("New Question 1", "Answer 12", 1, 1);
    Card* b = new Card("New Question 2", "Answer 12", 1, 2);
    //    print_card(b);

    Theme* th = new Theme("New theme");
    User* u = new User("New User");
    th->print_theme();
    u->print_user();
    CardList* clist = new CardList();
    clist->add_card( a);
    clist->add_card( b);
    clist->print_CardList();

    Collection* col = new Collection(clist, u, th, u, 0);
    col->print_collection();
    clist->delete_card(2);
    col->print_collection();
}