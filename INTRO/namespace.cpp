#include <iostream>
namespace first{
    int x=1;
}
int main(){
    int x=0;
    std::cout << x << '\n';
    std::cout << first:: x << '\n';
    x=2;
    std::cout << x ;
    return 0;
}