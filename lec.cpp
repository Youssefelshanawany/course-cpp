# include <iostream>
using namespace std;      
int main() {
    string name;
    cout << "Enter your name: ";
    getline(std::cin, name);
    cout << "Hello, " << name << "!" << std::endl;
    return 0;
}