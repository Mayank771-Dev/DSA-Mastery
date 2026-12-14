class Solution {
public:
    set<vector<int>>result;
    void subset(vector<int>& nums,int i,vector<int>& temp){
        if(i==nums.size()){
            result.insert(temp);
            return;
        }
        temp.push_back(nums[i]);
        subset(nums,i+1,temp);
        temp.pop_back();
        subset(nums,i+1,temp);
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<int>temp;
        subset(nums,0,temp);
        return vector<vector<int>>(result.begin(), result.end());
    }
};