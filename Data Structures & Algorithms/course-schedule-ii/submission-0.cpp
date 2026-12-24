class Solution {
public:
    vector<int> findOrder(int n, vector<vector<int>>& edges) {
       vector<vector<int>> adjlist(n,vector<int>({}));
        vector<int> indegree(n,0);
        vector<int> ans;
        queue<int> q;
        for(auto x:edges){
            adjlist[x[1]].push_back(x[0]);
            indegree[x[0]]++;
        }
        for(int i=0;i<n;i++){
            if(indegree[i]==0)
                q.push(i);
        }
        while(!q.empty()){
            int node=q.front();
            ans.push_back(node);
            for(auto x:adjlist[node]){
                indegree[x]--;
                if(indegree[x]==0)
                    q.push(x);
            }
            q.pop();
        }
        return ans.size()==n?ans:vector<int>{};
    }
};
