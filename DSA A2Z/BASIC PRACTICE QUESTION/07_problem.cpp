//count odd no. of element in array
#include <bits/stdc++.h>
using namespace std;
int countOdd(int arr[],int n){
    int oddsum=0;
    for(int i=0;i<n;i++){
        if(arr[i]%2==1){oddsum+=1;}
    }
    return oddsum;
}
int main()
{
int arr[]={1,56,54,79,3,5,7,99,997};
int n=sizeof(arr)/sizeof(int);
cout<<"no of odd is "<<countOdd(arr,n);

return 0;
}
