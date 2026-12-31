// sum of Highest and lowest freq. in an Array;
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
int sumHighLowFreq(vector<int> nums){
    unordered_map <int,int> freq;
    for(int num :nums){
        freq[num]++;}

    int maxF=0;int minF=INT_MAX;
    for (auto &[num,count]:freq){
        if(count>maxF){
            maxF=count;
        }}
    for(auto &[num,count]:freq){
        if(count<minF){
            minF=count;
        }
    }
   
    return minF+maxF;
}
};
int main(){
    vector <int> v ={1,2,3,5,3,2,5,1,3,1};// minf=2 maxf=3 , sum=5
    Solution sol;
    cout<<sol.sumHighLowFreq(v);

    return 0;
}
