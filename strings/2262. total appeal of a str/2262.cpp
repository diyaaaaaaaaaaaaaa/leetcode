//if qn asked for subsequences instead of substrings (i got confused between the two and solved it)
//backtracking approach
#include <unordered_map>
#include<string>
using namespace std;

class Solution {
public:
    void substring(int id, string& curr, long long& ans, string& s){
        if(id>=s.size()){
            unordered_map<char, int> freq;
            for(char ch:curr){
                freq[ch]++;
            }

            ans+=freq.size();
            return;
        }

        curr.push_back(s[id]);
        substring(id+1, curr, ans, s);

        curr.pop_back();
        substring(id+1, curr, ans, s);
    }

    long long appealSum(string s) {
        long long ans=0;
        int id;
        string curr;
        substring(0, curr, ans, s);

        return ans;
    }
};

//Contribution Method
