#include <list>
using namespace std;

list<int> process_data(const list<int>& data) {
    list<int> result;
    for (int num : data) {
        if (num % 2 == 0) {
            result.push_back(num * num);
        }
    }
    return result;
}