// second highest occuring element :
#include <vector>
#include <unordered_map>
#include <algorithm>

using namespace std;

class Solution {
public:
    int secondMostFrequentElement(vector<int>& nums) {
        unordered_map<int, int> freq;
        for (int num : nums) {
            freq[num]++;
        }

        int maxFreq = 0, secMaxFreq = 0;
        int maxEle = -1, secEle = -1;

        for (auto& [num, count] : freq) {
            if (count > maxFreq) {
                secMaxFreq = maxFreq;
                secEle = maxEle;
                maxFreq = count;
                maxEle = num;
            } else if (count == maxFreq) {
                maxEle = min(maxEle, num);
            } else if (count > secMaxFreq) {
                secMaxFreq = count;
                secEle = num;
            } else if (count == secMaxFreq) {
                secEle = min(secEle, num);
            }
        }

        return secEle; // Returns -1 if no second most frequent element exists
    }
};
