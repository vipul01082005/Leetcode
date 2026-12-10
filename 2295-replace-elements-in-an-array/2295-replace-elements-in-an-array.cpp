class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>mp;
        int n=nums.size();
        for(int i=0;i<n;i++){
                mp[nums[i]]=i;
        }
        for(int i=0;i<operations.size();i++){
           int old=operations[i][0];
           int naya=operations[i][1];
            int idx=mp[old];
            nums[idx]=naya;
            mp.erase(old);
            mp[naya]=idx;

        }
        return nums;
    }
};