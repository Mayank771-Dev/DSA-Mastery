class Solution {
public:
    vector<vector<int>>result;
    void comb(int start ,int n,int k,vector<int>&temp){
        if(temp.size()==k){
            result.push_back(temp);
            return;
        }
        if(start>n) return;
        for(int i=start;i<=n;i++){
            temp.push_back(i);
            comb(i+1 ,n,k,temp);
            temp.pop_back();
        }

    }
    vector<vector<int>> combine(int n, int k) {
        vector<int>temp;
        comb(1,n,k,temp);
        return result;
    }
};