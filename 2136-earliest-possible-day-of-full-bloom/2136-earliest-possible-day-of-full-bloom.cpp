class Solution {
public:
    int earliestFullBloom(vector<int>& plantTime, vector<int>& growTime) {
        int n=plantTime.size();
        int m=growTime.size();
        int plant=0;
       vector<pair<int,int>>mp;
        for(int i=0;i<m;i++){
           mp.push_back({plantTime[i],growTime[i]});
        }
        auto comp=[](auto &val1,auto& val2){
            return val1.second>val2.second;
        };
        sort(mp.begin(),mp.end(),comp);
        int lastplant=0;
        int tot_grow=0;
        for(int i=0;i<n;i++){
            lastplant+=mp[i].first;
            tot_grow=max(tot_grow,lastplant+mp[i].second);
        }
        return tot_grow;
    }
};