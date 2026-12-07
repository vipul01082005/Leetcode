class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n=hamsters.length();
        int ans=0;
        for(int i=0;i<n;i++){
            if(hamsters[i]=='H'){
                //kya pehle se bucket dali hui hai?

                if(i>0 && hamsters[i-1]=='b'){
                    continue;
                }
                //pehle right me daalo
                if(i+1<n && hamsters[i+1]=='.'){
                    hamsters[i+1]='b';
              
                ans++;
                } //right me nahi daal sakte to piche daal do
                else if(i>0 && hamsters[i-1]=='.'){
                      hamsters[i-1]='b';
                 ans++;  
                }else return -1;
                
            }
        }
        return ans;
    }
};