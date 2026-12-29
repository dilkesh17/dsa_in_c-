// default values in functions
#include <iostream>
using namespace std;
int divide(int a, int b = 2) // default value of b=2;
{
    int r;
    r = a / b;
    return (r);
}
int main()
{
    cout << "OUTPUT" << divide(12); // therefore here without any second argument code run with b=2// gives =6
    cout << endl;
    cout << "OUTPUT" << divide(20, 4); // here b is modified to 4; // gives 5
    return 0;
}
