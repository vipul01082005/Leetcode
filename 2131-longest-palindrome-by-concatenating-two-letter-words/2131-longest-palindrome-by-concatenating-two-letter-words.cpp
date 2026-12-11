class Solution {
public:
    int longestPalindrome(vector<string>& words) {
        unordered_map<string, int> mp;
        int ans = 0;

        for(auto word:words){
            string s=word;
            reverse(s.begin(),s.end());
            if(mp[s]>0){
                ans+=4;
                mp[s]--;
                
             }else mp[word]++;
        }
        for(auto it:mp){
            if(it.first[0]==it.first[1] && it.second>0){
                ans+=2;
                break;
            }
        }
        return ans;
    }
};