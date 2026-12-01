class Solution {
public:
    int nthUglyNumber(int n) {
        priority_queue<long long ,vector<long long>,greater<long long>>minheap;
        unordered_set<long long>visited;
        minheap.push(1);
        visited.insert(1);
        long long ugly=1;
        for(int i=0;i<n;i++){
            ugly=minheap.top();
            minheap.pop();
            long long a=2*ugly;
            long long b=3*ugly;
            long long c=5*ugly;
            if(visited.find(a)==visited.end()){
                minheap.push(a);
                visited.insert(a);
            }
            if(visited.find(b)==visited.end()){
                minheap.push(b);
                visited.insert(b);
            }
            if(visited.find(c)==visited.end()){
                minheap.push(c);
                visited.insert(c);
            }
        }
        return ugly;
    }
};