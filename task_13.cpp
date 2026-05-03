#include <list>
#include <numeric>
using namespace std;

double calculate_sum(const list<double>& items) {
    return accumulate(items.begin(), items.end(), 0.0);
}

double apply_discount(double amount, double discount_rate) {
    return amount * (1.0 - discount_rate);
}

double apply_tax(double amount, double tax_rate) {
    return amount * (1.0 + tax_rate);
}