#include <iostream>

using namespace std;

int main() {
   int v[]= {1, 2, 2, 4, 5};
   int len=sizeof(v)/sizeof(int);
    int m=1;
    for (int i=0;i<len;i++){
        if(v[i]>v[i+1]){
            m=0;
            break;
        }
    }
    if(m=1){cout<<"GIVEN ARRAY IS SORTED !";}
    else{cout<<"ARRAY IS UNSORTED !";}
    return 0;
}

