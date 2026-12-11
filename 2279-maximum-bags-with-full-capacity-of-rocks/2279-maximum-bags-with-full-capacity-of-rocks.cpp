class Solution {
public:
    int maximumBags(vector<int>& capacity, vector<int>& rocks, int additionalRocks) {
        int n=rocks.size();
        for(int i=0;i<n;i++){
            capacity[i]-=rocks[i];
        }
        sort(capacity.begin(),capacity.end());
        int i=0;
        int ans=0;
        while(i<n){
         
            if(additionalRocks>=capacity[i]){
                int diff=capacity[i];
                
                    ans++;
                    additionalRocks-=capacity[i];
                
            }
            i++;
        }
        return ans;
    }
};