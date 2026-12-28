#include <iostream>
#define WIDTH 5
#define HEIGHT 3
using namespace std;
int jimmy[HEIGHT][WIDTH];
int n, m;

int main()
{
    for (n = 0; n < HEIGHT; n++)
        for (m = 0; m < WIDTH; m++)
        {
            jimmy[n][m] = (n + 1) * (m + 1);
        }
    for (n = 0; n < HEIGHT; n++)
    {

        for (m = 0; m < WIDTH; m++)
        {
            cout << jimmy[n][m] << '\t';
        }
        cout << '\n';
    }
    return 0;
}
