class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        vector<vector<int>> adj(n);
        for(auto e:edges){
            int u =e[0];
            int v = e[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<bool> visited(n,false);
        queue <int> q;
        q.push(source);
        visited[source] = true;
        while(!q.empty()){
            int node = q.front();
            q.pop();
            if(node==destination){
                return true;
            }
            for(int neighbour: adj[node]){
                if(!visited[neighbour]){
                q.push(neighbour);
                visited[neighbour] = true;
                }
                
            }
        }
        return false;
    }
};