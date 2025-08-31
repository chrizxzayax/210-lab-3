#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    const double pricetyl = 10.0;
    const double priceact = 15.0;
    const double sunscreen = 7.0;
    const double DISCOUNT = 0.3;


    int qtytyl = 0, qtyact = 0, qtysunscreen = 0;

    cout << "welcome to the california pharmacy\n";
    cout << "Enter the quantity for each item that you would like (max 99)\n";
    cout << "Tylenol ($10.00 each): ";
    cin >> qtytyl;
    if (qtytyl < 0 || qtytyl > 99) qtytyl = 0;

    cout << "Acetaminophen ($15.00 each): ";
    cin >> qtyact;
    if (qtyact < 0 || qtyact > 99) qtyact = 0;

    cout << "Sunscreen ($7.00 each): ";
    cin >> qtysunscreen;
    if (qtysunscreen < 0 || qtysunscreen > 99) qtysunscreen = 0;

    double totaltyl = qtytyl * pricetyl;
    double totalact = qtyact * priceact;
    double totalsuns = qtysunscreen * sunscreen;

    double subtotal = totaltyl + totalact + totalsuns;
    double discount = 0.0;

    if (qtyact > 0 && qtysunscreen > 0) {
        double eligibledisc = totalact + totalsuns;
        discount = eligibledisc * DISCOUNT;
    }   
    double total = subtotal - discount;

    cout << fixed << setprecision(2);
    cout << "\nYour bill:\n";
    cout << "Tylenol:      " << qtytyl << " x $10.00 = $" << totaltyl << endl;
    cout << "Actifed:      " << qtyact << " x $15.00 = $" << totalact << endl;
    cout << "Sunscreen:    " << qtysunscreen << " x $7.00 = $" << totalsuns << endl;
    
    if (discount > 0.0) {
        cout << "Discount: with the 30% discount of Acetominophen + Sunscreen: $" << discount << endl;
    }
    cout << "Subtotal:                     $" << subtotal << endl;
    cout << "Total:                        $" << total << endl;

    return 0;
}   