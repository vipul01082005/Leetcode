class Solution {
public:
     int findMin(vector<int>& nums) {
        int s=0;
        int e=nums.size()-1;
        int ans=INT_MAX;
        while(s<=e){
        int mid=s+(e-s)/2;
        if(nums[s]==nums[mid] && nums[mid]==nums[e]){
            s=s+1;
            e=e-1;
             ans=min(ans,nums[mid]);
             continue;
        }
          else  if(nums[s]<=nums[mid]){
                 ans=min(ans,min(nums[s],nums[mid]));
                s=mid+1;
            }else {
                ans=min(ans,min(nums[s],nums[mid]));
                e=mid-1;

            }
        }
        return ans;
    }
};