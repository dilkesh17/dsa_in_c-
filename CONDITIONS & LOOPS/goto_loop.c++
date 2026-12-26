#include <iostream> 
using namespace std; 
int main () 
{ 
int n=10; 
loop: 
cout << n << ", ";  // only print the current value of n .
n--; // 
if (n>0) goto loop; // goto is used to sent back the program to anything like here is the loop. 
cout << "FIRE!\n"; // at the end it got printed
return 0; 
} 
