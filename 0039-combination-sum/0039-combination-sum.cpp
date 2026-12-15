class Solution {
public:
    vector<vector<int>>result;
    void comb(vector<int>& candidates, int target,int index,vector<int>& temp){
        if(target==0){
            result.push_back(temp);
            return;
        }
        if(target<0 || index>=candidates.size()){
            return;
        }
        temp.push_back(candidates[index]);
        comb(candidates, target-candidates[index],index,temp);
        temp.pop_back();
        comb(candidates, target,index+1,temp);
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<int>temp;
        comb(candidates, target,0,temp);
        return result;
    }
};