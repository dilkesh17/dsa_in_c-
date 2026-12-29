/*
 the arguments passed to the functions have been passed by value. 
This means that when calling a function with parameters,
 what we have passed to the function were copies of their 
values but never the variables themselves
 */
// passing parameters by reference 
#include <iostream> 
using namespace std; 
 
void duplicate (int &a, int& b, int& c)  // we are giving the value at the addresss of a ,b,c by using &
{ 
  a*=2; 
  b*=2; 
  c*=2; 
} 
void  duplicate2(int a,int b,int c)
{ 
    a*=2;
    b*=2;
    c*=2;
}
int main () 
{ 
  int x=1, y=3, z=7; 
  duplicate2(x,y,z);
  cout << "x=" << x << ", y=" << y << ", z=" << z << '\n'; // x=1, y=3, z=7
  duplicate (x, y, z); 
  cout << "x=" << x << ", y=" << y << ", z=" << z;  //  x=2, y=6, z=14
  // its becuase the values at the addresss are now changed after the duplicate function.
  return 0; 
} 
