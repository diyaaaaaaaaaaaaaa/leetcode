class Solution {
public:
    void f(vector<int>& candidates, int target, vector<vector<int>>& result, vector<int>& curr, int id, int sum){
        if(sum==target) {
            result.push_back(curr);
            return; 
        }

        for(int i=id;i<candidates.size();i++){
            if(i>id && candidates[i]==candidates[i-1]) continue;
            
            if (sum>target) break;

            curr.push_back(candidates[i]); 
            sum+=candidates[i];
            f(candidates, target, result, curr, i+1, sum);

            sum-=candidates[i];
            curr.pop_back();
        }
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());

        vector<vector<int>> result;
        vector<int> curr;

        int id;
        int sum=0;

        f(candidates, target, result, curr, 0, sum);

        return result;
    }
};