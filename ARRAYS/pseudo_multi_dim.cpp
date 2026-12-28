#include <iostream>
using namespace std;
#define WIDTH 5
#define HEIGHT 3

int jimmy[HEIGHT * WIDTH];
int n, m;

int main()
{
    for (n = 0; n < HEIGHT; n++)
    {

        for (m = 0; m < WIDTH; m++)
        {
            jimmy[m * HEIGHT + n] =m * HEIGHT + n + 1;
        }
    }
    for (n = 0; n < HEIGHT; n++)
    {

        for (m = 0; m < WIDTH; m++)
        {
            // cout << jimmy[n*WIDTH+m];
            cout << jimmy[m * HEIGHT + n] << '\t';
        }
        cout << '\n';
    }
    return 0;
}
