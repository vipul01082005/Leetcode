class Solution {
public:
    int bagOfTokensScore(vector<int>& tokens, int power) {
        int n=tokens.size();
        sort(tokens.begin(),tokens.end());
        int s=0;
        int e=n-1;
        int ans=0;
       int maxi=0;
        while(s<=e ){
            if(tokens[s]<=power){
                ans++;
                power-=tokens[s];
                s++;
            }
            else if(ans>0 ) {
                power+=tokens[e];
                ans--;
                e--;
            } else break;  
            maxi=max(maxi,ans);
               
        }
        return maxi;
    }
};