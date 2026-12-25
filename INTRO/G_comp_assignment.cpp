// >>=, <<=, &=, 
// ^=, |=
#include <iostream>
int main(){
    int a=5,b=2;
  // a >>=1; // print 2 why ?
  // std::cout << a;
  // a >>=2;
  // std::cout << a;
  // a >>=3;
  // std::cout << a;
  // a<<=2;
  // std::cout << a << '\n'; // print 5 * (2**2) = 5*4= 20
  // b<<=3;
  // std::cout << b; //print 2*(2**3)= 16
  a=16;
   // a>>=2; // 16 / ( 2**2)=4
   //std::cout << a << '\n';
   //a=16;   
   //a>>=3;
   //std::cout << a << '\n';   // print 16/(2**3) =2 
   if (a &=5>0);
         std::cout<< "yes";
 a &=a;
    std::cout<<a;
    return 0;
}
