#include <iostream>
#include <list>
#include <numeric>
using namespace std;

double calculate_total(const list<double>& items) {
    double sum = accumulate(items.begin(), items.end(), 0.0);
    return sum * 1.2;
}

void process_order(const list<double>& items) {
    cout << "Processing order...\n";
    double total = calculate_total(items);
    cout << "Total: " << total << "\n";
}