#include <list>
using namespace std;

list<int> add_item(const list<int>& items, int item) {
    list<int> new_items = items;
    new_items.push_back(item);
    return new_items;
}