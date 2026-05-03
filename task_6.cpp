#include <list>

using namespace std;

list<int> sort_numbers(const list<int>& nums) {
    list<int> sorted_nums = nums; 
    sorted_nums.sort(); 
    return sorted_nums;
}