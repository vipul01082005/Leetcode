class Solution {
public:
    int firstMatchingIndex(string s) {
      
        int i=0;

        int j=s.size()-1;
        if(j==0){
            return 0;
        }
        while(i<=j){
            if(s[i]==s[j]){
                return i;
            }
            i++;
            j--;
        }
        return -1;
    }
};