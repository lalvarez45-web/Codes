#include <iostream>
using namespace std;

int main() {
    const double TAX_RATE = 8.25 / 100;

    double price1, price2, price3;
    int qty1, qty2, qty3;

    cin >> price1 >> qty1 >> price2 >> qty2 >> price3 >> qty3;

    double subtotal = (price1 * qty1) + (price2 * qty2) + (price3 * qty3);
    double tax = subtotal * TAX_RATE;
    double total = subtotal + tax;
    
    printf("Subtotal: %.2f\n", subtotal);
    printf("Tax: %.2f\n", tax);
    printf("Total: %.2f\n", total);

    return 0;
}
