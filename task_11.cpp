#include <string>
#include <list>
using namespace std;

struct Transaction {
    double amount;
    string currency;
};

double calculate_uah_total(const list<Transaction>& txs, double exchange_rate) {
    double total_uah = 0.0;
    for (const auto& tx : txs) {
        if (tx.currency == "USD") {
            total_uah += (tx.amount * exchange_rate); 
        }
    }
    return total_uah;
}