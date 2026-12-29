#include <iostream> 
using namespace std; 
 
int addition (int a, int b) 
{ 
  int r; 
  cout<< "ENTER 1ST INT :";
  cin>>a;
  cout<< "ENTER 2ST INT :";
  cin>>b;
  r=a+b; 
  return r; 
} 
 
int main () 
{ 
  int z; 
  z = addition (5,3); 
  cout << "The result is " << z; 
  return 0; 
} 
