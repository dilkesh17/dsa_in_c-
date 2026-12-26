#include <iostream>
using namespace std;
int main(){
    int x=2;
    switch (x) { 
case 1: // here checks the value of x is 1 or not , for 1  
cout << "x is 1";  // these statement run and
break;              // got out of switch if x=1 when reached here 
case 2:  // same as up happens here
cout << "x is 2"; 
break; 
default: 
cout << "value of x unknown"; 
} 
return 0;
}
