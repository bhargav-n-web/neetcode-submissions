class Solution {
private:
  int m,n;
  static constexpr int dirs[5] = {-1, 0, 1, 0, -1};
  void bfs(queue<pair<int,int>>& ocean,vector<vector<bool>>& exists,vector<vector<int>>& heights){
    while(!ocean.empty()){
            pair<int,int> p=ocean.front();
            int first=p.first,second=p.second;
            for(int k=0;k<4;k++){
                int row=first+dirs[k],col=second+dirs[k+1];
                if(row<0||row>=m||col<0||col>=n||heights[row][col]<heights[first][second]){
                    continue;}
                if(!exists[row][col]){
                    exists[row][col]=true;
                   ocean.push({row,col});
                }
            }
           ocean.pop();
        }
  } 
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        m=heights.size();n=heights[0].size();int i=0,j=0;
        vector<vector<bool>> inpacific(m,vector<bool>(n,false));
        vector<vector<bool>> inatlantic(m,vector<bool>(n,false));
        queue<pair<int,int>> pacific;
        queue<pair<int,int>>atlantic;
        while(j<n||i<m){
            if(i<m&&!inpacific[i][0]){
                inpacific[i][0]=true;
                pacific.push({i,0});
            }
            if(j<n&&!inpacific[0][j]){
                inpacific[0][j]=true;
                pacific.push({0,j});
            }
            if(i<m&&!inatlantic[i][n-1]){
                inatlantic[i][n-1]=true;
                atlantic.push({i,n-1});
            }
            if(j<n&&!inatlantic[m-1][j]){
                inatlantic[m-1][j]=true;
                atlantic.push({m-1,j});
            }
            if(i<m)i++;
            if(j<n)j++;
        }
        bfs(pacific,inpacific,heights);
        bfs(atlantic,inatlantic,heights);
        vector<vector<int>>result;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(inpacific[i][j]&&inatlantic[i][j]){
                    result.push_back({i,j});
                }
            }
        }
        return result;
    }
};
