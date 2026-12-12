class Solution {
public:
int high=100000;

 
    long long maxProduct(vector<int>& nums) {
       int n=nums.size();
       long long ans=1;
       for(int i=0;i<n;i++){
        if(nums[i]<0){
            nums[i]*=(-1);
        }
       }

       sort(nums.begin(),nums.end());
      ans*=(1LL*nums[n-1]*1LL*nums[n-2]);
      return ans*1LL*(100000);
    }
};