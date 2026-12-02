class Solution {
public:
    void dfs(int i,vector<vector<int>>& adjlist,vector<bool>& visited){
        if(visited[i])
            return;
        int j=0;
        visited[i]=true;
        while(!adjlist.empty()&&j<adjlist[i].size()){
            dfs(adjlist[i][j],adjlist,visited);
            j++;
        }
        return ;
    }
    int countComponents(int n, vector<vector<int>>& edges) {
        vector<vector<int>>adjlist(n,vector<int>{});
        vector<bool>visited(n,false);
        for(auto x:edges){
            adjlist[x[0]].push_back(x[1]);
            adjlist[x[1]].push_back(x[0]);
        }
        int components=0;
        for(int i=0;i<n;i++){
            if(!visited[i]){
                dfs(i,adjlist,visited);
                components++;}
        }
       
        return components; 
    }
};
