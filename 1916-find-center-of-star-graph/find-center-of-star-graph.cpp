class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size();
        unordered_map<int,list<int>> mp;

        for(int i = 0; i<n; i++){
            int u = edges[i][0];
            int v = edges[i][1];
            mp[u].push_back(v);
            mp[v].push_back(u);
        }

        for(auto & it: mp){
            if(it.second.size() == n)
                return it.first;
        }
        return -1;
    }
};