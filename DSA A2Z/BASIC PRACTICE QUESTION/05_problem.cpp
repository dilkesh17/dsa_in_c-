#include <bits/stdc++.h>
using namespace std;

int countDigits(int n){
    int count = 0;
    while(n != 0){
        count++;
        n /= 10;
    }
    return count;
}

void armstrong(int n){
    int original = n;
    int digits = countDigits(original);   // compute once, not every iteration
    int sum = 0;

    while(n != 0){
        int digit = n % 10;
        sum += round(pow(digit, digits));
        n /= 10;
    }

    if(sum == original){
        cout << "YES ITS AN ARMSTRONG NUMBER";
    }
    else{
        cout << "NO ITS NOT ARMSTRONG NUMBER";
    }
}

int main(){
    int n;
    cin >> n;
    armstrong(n);
    return 0;
}
