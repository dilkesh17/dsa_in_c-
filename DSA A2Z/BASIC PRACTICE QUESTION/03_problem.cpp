#include <bits/stdc++.h>
using namespace std;

int maxDigit(int n){
    if(n<0){
        n=-n;
    }
    int max=n%10;
    while(n!=0){
        n/=10;
        if(max<n%10){
            max=n%10;}}
    return max;
}

int main(){
    int n;cin>>n;
    cout<<"MAX DIGIT OF NUM. IS "<<maxDigit(n);
    return 0;

}
