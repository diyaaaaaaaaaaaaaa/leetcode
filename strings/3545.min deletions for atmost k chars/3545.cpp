class Solution {
public:
    int minDeletion(string s, int k) {
        map<char, int> freq;
        int ans=0;

        for(char ch: s){
            freq[ch]++;
        }
        

        while(freq.size()> k){

            auto it= min_element(freq.begin(),freq.end(),
            [](const auto& a, const auto& b){
                return a.second < b.second;
            });

            ans+=it->second;
            freq.erase(it);
        }

        return ans;
    }
};