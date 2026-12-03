class Solution {
public:
    bool dfs(int i,int parent,vector<vector<int>>adjlist,vector<int>& visited){
        visited[i]=true;
        for(auto x:adjlist[i]){
            if(x==parent)
                continue;
            if (visited[x]) return true;
            if(dfs(x,i,adjlist,visited)){
                return true;
            }
        }
        return false;
    }
    bool validTree(int n, vector<vector<int>>& edges) {
        if (edges.size() != n - 1) return false;
        vector<vector<int>>adjlist (n,vector<int>({}));
        vector<int> visited(n,false);
        for(auto x:edges){
            adjlist[x[0]].push_back(x[1]);
            adjlist[x[1]].push_back(x[0]);
        }
        if(dfs(0,-1,adjlist,visited))
            return false;
        for(int i=0;i<n;i++){
            if(!visited[i])
                return false;
        }
        
        return true;
    }
};
