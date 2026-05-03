#include <list>
#include <string>
using namespace std;

struct State {
    string data;
};

class StateHistory {
private:
    list<State> history;

public:
    StateHistory(const State& initial_state) {
        history.push_back(initial_state);
    }

    void next(const State& new_state) {
        history.push_back(new_state);
    }

    State undo() {
        if (history.size() > 1) {
            history.pop_back(); 
        }
        return history.back();
    }

    State current() const {
        return history.back();
    }
};