#include <bits/stdc++.h>
using namespace std;

int arrSum(int arr[],int n){
    int sum=0;
    for (int i=0;i<n;i++){
        sum+=arr[i];
    }
    return sum;
}
int main(){
    int n;cout<<"ENTER NO OF ELEMENT REQUIRED IN ARRAY :";cin>>n;
    int arr[n];
    for (int i=0;i<n;i++){
        cout<<"ENTER "<<i+1 <<"ELEMENT OF ARRAY";
        cin>>arr[i];
    }
    cout<<arrSum(arr,n);
    return 0;
}
