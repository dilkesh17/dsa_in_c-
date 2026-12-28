// arrays example
#include <iostream>
using namespace std;
int billy[] = {6, 2, 7, 0, 1};
int n, result = 0;
int main()
{
    for (n = 0; n < 5; n++)
    {
        result += billy[n];
    }
    cout << result;
    return 0;
}
