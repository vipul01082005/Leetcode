class Solution {
public:
    string breakPalindrome(string palindrome) {
        int n=palindrome.length();
        char small='a';
        int cnt=0;
      
       if(n==1){
        return "";
       }
        
        for(int i=0;i<n/2;i++){
            if(palindrome[i]!=small){
                palindrome[i]=small;
                cnt++;
                return palindrome;
            }
        } 
        if(cnt==0)
       palindrome[n-1]='b';
        return palindrome ;
    }
};