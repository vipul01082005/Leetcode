class Solution {
public:
    int minCost(string colors, vector<int>& neededTime) {
        int n=neededTime.size();
        int check=0;
        int mintime=0;
        for(int i=1;i<n;i++){
            if(colors[check]==colors[i]){
            if(neededTime[check]>=neededTime[i]){
                mintime+=neededTime[i];
            }else {
                mintime+=neededTime[check];
                check=i;
            }

            }else check=i;
        }
        return mintime;
    }
};