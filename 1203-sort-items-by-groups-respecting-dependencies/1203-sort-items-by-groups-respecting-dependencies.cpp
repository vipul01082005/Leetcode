
class Solution {
public:

    vector<int> topoSort(vector<vector<int>>& adj, vector<int>& indegree) {

        queue<int> q;

        for(int i = 0; i < indegree.size(); i++) {
            if(indegree[i] == 0) {
                q.push(i);
            }
        }

        vector<int> ans;

        while(!q.empty()) {

            int node = q.front();
            q.pop();

            ans.push_back(node);

            for(auto it : adj[node]) {

                indegree[it]--;

                if(indegree[it] == 0) {
                    q.push(it);
                }
            }
        }

        if(ans.size() != indegree.size()) {
            return {};
        }

        return ans;
    }

    vector<int> sortItems(int n, int m, vector<int>& group,
                          vector<vector<int>>& beforeItems) {

        // Step 1: Assign unique groups to ungrouped items
        for(int i = 0; i < n; i++) {
            if(group[i] == -1) {
                group[i] = m;
                m++;
            }
        }

        // Step 2: Create two graphs
        vector<vector<int>> itemGraph(n);
        vector<vector<int>> groupGraph(m);

        vector<int> itemIndegree(n, 0);
        vector<int> groupIndegree(m, 0);

        // Step 3: Build graphs
        for(int i = 0; i < n; i++) {

            for(auto prev : beforeItems[i]) {

                if(group[prev] == group[i]) {

                    itemGraph[prev].push_back(i);
                    itemIndegree[i]++;

                }
                else {

                    groupGraph[group[prev]].push_back(group[i]);
                    groupIndegree[group[i]]++;

                }
            }
        }

        // Step 4: Topologically sort groups
        vector<int> sortedGroups = topoSort(groupGraph, groupIndegree);

        if(sortedGroups.empty()) {
            return {};
        }

        // Step 5: Topologically sort items
        vector<int> sortedItems = topoSort(itemGraph, itemIndegree);

        if(sortedItems.empty()) {
            return {};
        }

        // Step 6: Store sorted items group-wise
        vector<vector<int>> groupedItems(m);

        for(auto item : sortedItems) {
            groupedItems[group[item]].push_back(item);
        }

        // Step 7: Construct final answer
        vector<int> ans;

        for(auto g : sortedGroups) {

            for(auto item : groupedItems[g]) {
                ans.push_back(item);
            }
        }

        return ans;
    }
};
