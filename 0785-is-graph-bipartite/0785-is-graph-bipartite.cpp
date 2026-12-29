class Solution {
public:
    bool isBipartite(vector<vector<int>>& graph) {
        int n=graph.size();
        vector<int>c(n,-1);
        for (int i=0;i<n;i++){
            if(c[i]==-1){
                if(!dfs(i,c,graph))
                return false;
            }
        }
        return true;
    }
    bool dfs(int n,vector<int>& c,vector<vector<int>>&g){
        queue<int>q;
        c[n]=0;
        q.push(n);
        while(!q.empty()){
            int node=q.front();
            q.pop();
            for (int j:g[node]){
                if (c[j] == -1) {
                    c[j] = 1 - c[node];
                    q.push(j);
                }
                 else if (c[j] == c[node]) {
                    return false;
                }
            }
        }
        return true;
    }
};