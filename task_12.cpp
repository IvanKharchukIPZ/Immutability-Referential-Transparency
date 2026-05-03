#include <list>
#include <functional>
using namespace std;

using StepFunc = function<list<int>(const list<int>&)>;

list<int> pipeline(const list<int>& data, const list<StepFunc>& steps) {
    list<int> current_data = data;
    for (const auto& step : steps) {
        current_data = step(current_data);
    }
    return current_data;
}