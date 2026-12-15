class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        
        if(source == destination) {
            return true;
        }

        vector<vector<int>> list(n);

        for(vector<int> edge: edges) {
            int u = edge[0];
            int v = edge[1];

            list[u].push_back(v);
            list[v].push_back(u);
        }

        vector<bool> visited(n, false);
        queue<int> q;

        visited[source] = true;
        q.push(source);

        while(!q.empty()) {
            int curr = q.front();
            q.pop();

            for (int neighbor : list[curr]) {
                if (neighbor == destination) {
                    return true;
                }
                if (!visited[neighbor]) {
                    visited[neighbor] = true;
                    q.push(neighbor);
                }
            }
        }

        return false;

    }
};