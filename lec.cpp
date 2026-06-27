// g++ lec.cpp -o lec
/*# include <iostream>
using namespace std;
int main() {
    string name;
    cout << "Enter your name: ";
    getline(std::cin, name);
    cout << "Hello, " << name << "!" << std::endl;
    return 0;
}
*/
#include <iostream>
using namespace std;
int main()
{
    int i, sum = 0;
    int A[5] = {2, 4, 6, 8, 10};
    for (int i = 0; i < 5; i++)
    {
        sum += A[i];
        cout << "A[" << i << "] = " << A[i] << endl;
    }
    return 0;
}
