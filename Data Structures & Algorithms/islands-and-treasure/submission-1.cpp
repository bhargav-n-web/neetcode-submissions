class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        int m=grid.size(),n=grid[0].size();
        constexpr int dirs[5] = {-1, 0, 1, 0, -1};
        queue<pair<int,int>> tres_chest;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==0){
                    tres_chest.push({i,j});
                }
            }
        }

        while(!tres_chest.empty()){
            int ts=tres_chest.size();
            for(int l=0;l<ts;l++){
                pair<int,int> treasure=tres_chest.front();
                for(int k=0;k<4;k++){
                    int r=treasure.first,c=treasure.second;
                    int row=r+dirs[k],col=c+dirs[k+1];
                    if(row<0||row==m||col<0||col==n||grid[row][col]!=INT_MAX)
                        continue;
                    grid[row][col]=grid[r][c]+1;
                    tres_chest.push({row,col});
                }
                tres_chest.pop();
            }
        }
    }
};
