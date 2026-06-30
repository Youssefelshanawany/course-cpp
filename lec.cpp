// g++ lec.cpp -o lec; ./lec
/*
# include <iostream>
using namespace std;
int main() {
    string name;
    cout << "Enter your name: ";
    getline(std::cin, name);
    cout << "Hello, " << name << "!" << std::endl;
    return 0;
}
*/
/* #include <iostream>
using namespace std;
int main()
{
    int i, max;
    int A[5] = {2, 4, 6, 8, 10};
    max = A[0];
    for (int i = 0; i < 5; i++)
    {
        for (i = 1; i < 5; i++)
        {
            if (A[i] > max)
            {
                max = A[i];
            }
        }
        cout << "The maximum value in the array is: " << max << endl;
        return 0;
    }
} */
#include <iostream>
using namespace std;
int main()
{
    int i, Key;
    int A[7] = {2, 5, 8, 9, 6, 3, 1};
    cout << "enter the Key value to search: ";
    cin >> Key;
    for (int i = 0; i < 7; i++)
    {
        if (Key == A[i])
        {
            cout << "Key found at index: " << i << endl;
        }
    }
}
