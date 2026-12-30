#include <iostream> 
using namespace std; 
int main () 
{ 
int numbers[5]; 
int * p; 
p = numbers;
*p = 10; // numbers[0]=10
p++; //it means now p point to numbers[1]
*p = 20; //numbers[1]=20 and so on
p = &numbers[2];
  *p = 30; 
p = numbers + 3;  *p = 40; //numbers+3 = numbers[3]
p = numbers;  *(p+4) = 50; 
for (int n=0; n<5; n++) 
cout << numbers[n] << ", "; 
return 0; 
} 
