class Solution {
public:
int solve(vector<int>&nums,int m,int mid,int k){
    int ans=0;
    int count=0;
    for(int i=0;i<nums.size();i++){
       if(nums[i]<=mid){
        count++;
       }else count=0;
       if(count==k){
        ans++;
        count=0;
       }
       if(ans==m){
        return true;
       }
    }
    return false;
}
    int minDays(vector<int>& bloomDay, int m, int k) {
        int n=bloomDay.size();
        long long susu=(long long)m*k;
        if(susu>n){
            return -1;
        }
        int s=*min_element(bloomDay.begin(),bloomDay.end());
        int e=*max_element(bloomDay.begin(),bloomDay.end());
        int mid=s+(e-s)/2;
        while(s<=e){
            mid=s+(e-s)/2;
            if(solve(bloomDay,m,mid,k)){
                e=mid-1;
            }else s=mid+1;
        }
        return s;
    }
};