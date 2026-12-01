class Solution {
public:
    bool iscycle(int i,vector<vector<int>>& adjlist,vector<int>& status){
       if(status[i]==2) return false;
       else if(status[i]==1) return true;
       status[i]=1;
       int j=0;
       while(!adjlist[i].empty()&&j<adjlist[i].size()){
            if(iscycle(adjlist[i][j],adjlist,status)){
                return true;}
            j++;
       }
       status[i]=2;
       return false;
    }
    bool canFinish(int n, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adjlist(n,vector<int>({}));
        vector<int>status(n,0);
        for(auto x:prerequisites)
            adjlist[x[0]].push_back(x[1]);
        for(int i=0;i<n;i++){
            if(iscycle(i,adjlist,status))
                return false;
        }
        return true;   
    }
};
