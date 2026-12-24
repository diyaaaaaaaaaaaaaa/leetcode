//brute-force solution, hits TLE
#include <unordered_map>
#include<string>
using namespace std;

class Solution {
public:
    int countUniqueChars(string t){
        unordered_map<char, int> freq;
        for(char ch:t){
            freq[ch]++;
        }
        int cnt=0;
        for(auto it : freq){
            if(it.second == 1) cnt++;
        }
        return cnt;
    }
    int uniqueLetterString(string s) {
        int ans=0;
        int start=0;
        for(int end=start;end<s.size();end++){
            string t= s.substr(start, end - start + 1);
            ans+= countUniqueChars(t);
            if (end==s.size()-1) {
                start+=1;
                end=start-1;
            }
        }

        return ans;
    }
};

//contribution method
