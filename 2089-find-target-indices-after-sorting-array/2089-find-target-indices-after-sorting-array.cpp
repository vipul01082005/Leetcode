class Solution {
public:
    vector<int> targetIndices(vector<int>& nums, int target) {
        sort(nums.begin(),nums.end());
           vector<int>ans;
           for(int i=0;i<nums.size();i++){
            while(i<nums.size() && nums[i]==target){
                ans.push_back(i);
                i++;
            }
           }
           return ans;
    }
};