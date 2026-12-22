//3541. Find Most Frequent Vowel and Consonant

#include<unordered_map>
#include<algorithm>
#include<string>
using namespace std;

class Solution {
public:
    int maxFreqSum(string s) {
        unordered_map<char, int> consonants;
        unordered_map<char, int> vowels;

        for(char ch: s){
            if(ch== 'a'|| ch== 'e'||ch== 'i'||ch== 'o'||ch== 'u') vowels[ch]++;
            else consonants[ch]++;
        }

        //can use a simple loop instead of max_element because we're not interested in the position of the max element, just the value. 
        auto it1= max_element(consonants.begin(), consonants.end(),
        [](const auto& a, const auto&b){
            return a.second< b.second;
        });

        auto it2= max_element(vowels.begin(), vowels.end(),
        [](const auto& a, const auto&b){
            return a.second< b.second;
        });

        int count1, count2;

        if(!consonants.empty()) {
            count1= it1->second;
        }
        else count1=0;

        if(!vowels.empty()) {
            count2= it2->second;
        }
        else count2=0;

        return count1+ count2;
    }
};


//for(auto it : vowels)
           // maxVowel = max(maxVowel, it.second);