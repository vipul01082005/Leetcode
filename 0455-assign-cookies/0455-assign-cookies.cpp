class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        sort(g.begin(),g.end());
        sort(s.begin(),s.end());
        int n=g.size();
        int m=s.size();
        int si=min(n,m);
        int cnt=0;
        int j=0;
        int i=0;
        while(i<m && j<n){
            if(s[i]>=g[j]){
                cnt++;
                i++;
                j++;
            }else i++;
        }
        return cnt;
    }
};