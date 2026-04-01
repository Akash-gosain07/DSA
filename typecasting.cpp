#include <iostream>
using namespace std;

int main()
{
    int a = 45;
    float b = 45.46;
    cout << "The value of a is " << float(a);
    cout << "The value of b is " << int(b);
    cout << "The expression of a and be" << a + b << endl;
    cout << "The expression of a and be" << a + int(b) << endl;
    cout << "The expression of a and be" << a + (int)b << endl;

    return 0;
}
