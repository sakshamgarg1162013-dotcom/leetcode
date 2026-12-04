class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n  = edges.size() +1;
        vector<vector<int>> adj(n+1);
        for(auto e:edges){
            int u =e[0];
            int v = e[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<bool> visited(n+1,false);
        queue <int> q;
        q.push(1);
        visited[1] = true;
        while(!q.empty()){
            int node = q.front();
            q.pop();
            if(adj[node].size()==n-1){
                return node;
            }
            for(int neighbour: adj[node]){
                visited[neighbour] = true;
                q.push(neighbour);
            }
        }
        return -1;
    }    
};