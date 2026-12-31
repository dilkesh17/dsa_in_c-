#include <bits/stdc++.h>
using namespace std;
 void palindrome(int n){
     int rev=0;
     int original=n; // we ar modifying n so have to store it 
     while(n!=0){
     rev=rev*10+n%10;
     n/=10;   
    }
    

    if(original==rev){
        cout<<"YES ITS A PALINDROME";
    }
    else{
        cout<<"NO ITS NOT A PALINDROME";
    }
}

int main(){
    int n;
    cout<<"ENTER NO. : ";
    cin>>n;
    palindrome(n);
    return 0;
}
