#include <unordered_map>
#include<vector>
#include<algorithm>
using namespace std;

class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int> freq;
        for(int i:bulbs){
            freq[i]++;
        }

        vector<int> ans ={};
        for(auto it: freq){
            if(it.second%2==1) ans.push_back(it.first);
        }

        sort(ans.begin(), ans.end());

        return ans;
    }
};