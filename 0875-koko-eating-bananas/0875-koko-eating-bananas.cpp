class Solution {
public:
bool solve(vector<int>nums,int h,int mid){
    double sum=0;
    for(int i=0;i<nums.size();i++){
       sum+= ceil(nums[i]/(double)mid);
    }
    if(sum<=h)return true;
    
    return false;
}
    int minEatingSpeed(vector<int>& piles, int h) {
        int n=piles.size();
      
        int s=1;
        int e=*max_element(piles.begin(),piles.end());
        int mid=s+(e-s)/2;
       
        while(s<=e){
            mid=s+(e-s)/2;
            if(solve(piles,h,mid)){
              e=mid-1;
            }else s=mid+1;
        }
        return s;
    }
};