#include <iostream>
#include <string>
using namespace std;

int main() {
    string name;

    cout << "Enter your name: ";
    getline(cin, name); // allows spaces in the name

    cout << "Hello, " << name << "!" << endl;

    return 0;
}
