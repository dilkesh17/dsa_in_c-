// arrays as parameters 
#include <iostream> 
using namespace std; 
void printarray(int arg[], int length) { 
for (int n=0; n<length; n++) 
cout << arg[n] << " "; 
cout << "\n"; 
} 
void sumOfArray(int arg[],int length){
    int sum=0;
    for (int n=0;n<length;n++){
        sum+=arg[n];
    }
    cout<< "THE SUM OF ARRAY IS "<< sum << ".\n";
}
int main () 
{ 
int firstarray[] = {5, 10, 15}; 
int secondarray[] = {2, 4, 6, 8, 10}; 
printarray (firstarray,3);
sumOfArray(firstarray,3);
printarray (secondarray,5);
sumOfArray(secondarray,5);
return 0; 
} 
