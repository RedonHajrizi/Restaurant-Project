// cart.cpp - Shopping cart (Resa)
#include "restaurant.h"

void addToCart(Cart& cart, const Food& food, int quantity) {
    for (CartItem& item : cart) {
        if (item.food.id == food.id) {
            item.quantity += quantity;
            return;
        }
    }
    cart.push_back({food, quantity});
}

double cartTotal(const Cart& cart) {
    double total = 0;
    for (const CartItem& item : cart) {
        total += item.food.price * item.quantity;
    }
    return total;
}

void showCart(const Cart& cart) {
    std::cout << "\n--- SHPORTA ---\n";
    if (cart.empty()) {
        std::cout << "Shporta eshte e zbrazet.\n";
        return;
    }
    for (std::size_t i = 0; i < cart.size(); i++) {
        std::cout << i + 1 << ". " << cart[i].food.name << " x" << cart[i].quantity
                  << " = " << cart[i].food.price * cart[i].quantity << " EUR\n";
    }
    std::cout << "Totali: " << cartTotal(cart) << " EUR\n";
}

void shoppingCartMenu(Cart& cart) {
    while (true) {
        showCart(cart);
        if (cart.empty()) return;

        std::cout << "Shkruaj numrin per ta fshire produktin (0 = kthehu): ";
        int choice = readNumber();
        if (choice == 0) return;
        if (choice < 1 || choice > static_cast<int>(cart.size())) {
            std::cout << "Zgjedhje e pavlefshme.\n";
            continue;
        }
        cart.erase(cart.begin() + (choice - 1));
    }
}

