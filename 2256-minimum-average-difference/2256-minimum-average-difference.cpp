class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        vector<long long>arr(nums.begin(),nums.end());
        for(int i=1;i<nums.size();i++){
                arr[i]+=arr[i-1];
        }
        long long mini=1e5;
        int n=nums.size();
        if(n==1){
            return 0;
        }
        int ans=0;
        for(int i=0;i<nums.size();i++){
            long long average;
            if(i==n-1){
         average=(arr[i]/(i+1));
            }else
           average =abs((arr[i]/(i+1))-abs(arr[n-1]-arr[i])/(n-i-1));
           
                if(average<mini){
            mini=average;
            ans=i;
                }
            
        }
        return ans;
    }
};