#include <string>
using namespace std;

struct User {
    string name;
    int age;
};

User update_age(const User& user, int new_age) {
    return User{user.name, new_age}; 
}