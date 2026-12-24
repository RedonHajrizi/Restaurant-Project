// checkout.cpp - Checkout (Rilindi)
#include "restaurant.h"

void checkout(Cart& cart) {
    if (cart.empty()) {
        std::cout << "Shporta eshte e zbrazet, shtoni dicka se pari.\n";
        return;
    }

    showCart(cart);

    std::cout << "\nMenyra e pageses: 1. Kesh  2. Kartele  0. Anulo\nZgjedhja: ";
    int payment = readNumber();
    if (payment != 1 && payment != 2) {
        std::cout << "Pagesa u anulua.\n";
        return;
    }

    std::cout << "\nPagesa " << (payment == 1 ? "me kesh" : "me kartele")
              << " prej " << cartTotal(cart) << " EUR u krye.\n"
              << "Porosia juaj po pergatitet!\n";
    cart.clear();
}
