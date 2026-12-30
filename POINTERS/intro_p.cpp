// my first pointer
#include <iostream>
using namespace std;

int main()
{
    int firstvalue, secondvalue;
    int *mypointer;

    mypointer = &firstvalue;
    *mypointer = 10; // assign firsvalue to 10
    cout << "ADDRESS STORED IN MY POINTER " << mypointer;
    cout << "\n";

    cout << "\n";

    mypointer = &secondvalue;
    cout << "ADDRESS STORED IN MY POINTER " << mypointer;
    cout << "\n";
    *mypointer = 20; // assign secondvalue to 20
    cout << "firstvalue is " << firstvalue << endl;
    cout << "\n";
    cout << "secondvalue is " << secondvalue << endl;
    cout << "\n";
    return 0;
}
