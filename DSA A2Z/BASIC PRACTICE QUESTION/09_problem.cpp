// reverse an array
#include <bits/stdc++.h>
using namespace std;
void swap(int *a,int *b){
    int temp=*a;
    *a=*b;
    *b=temp;
}

int main(){
    int n;cout<<"enter the required size of array : ";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cout<<"Enter "<< i+1 <<" element ";
        cin>>arr[i];
    }
    cout<<"YOU ENTERED : ";
    cout<<"[";
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" , ";
    }
    cout<<"]";
    cout<<endl;
    for(int j=0;j<n/2;j++){
        swap(&arr[j],&arr[n-j-1]);
    }
    cout<<"REVERSED ARRAY :";
        cout<<"[";
        for(int i=0;i<n;i++){
            cout<<arr[i]<<" , ";
        }
        cout<<"]";
    return 0;}
