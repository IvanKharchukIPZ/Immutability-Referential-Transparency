#include <map>
using namespace std;

class MemoizedSlowFunction {
private:
    map<int, int> cache;
    
    int slow_compute(int x) const {
        return x * x; 
    }

public:
    int operator()(int x) {
        if (cache.find(x) != cache.end()) {
            return cache[x]; 
        }
        int result = slow_compute(x);
        cache[x] = result;   
        return result;
    }
};