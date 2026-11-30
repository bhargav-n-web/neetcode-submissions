class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        vector<int> row_dir={-1,1,0,0};
        vector<int>col_dir={0,0,-1,1};
        int m=grid.size(),n=grid[0].size(),count=0,minutes=0;
        queue<pair<int,int>> rotten;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==1)
                    count++;
                else if(grid[i][j]==2)
                    rotten.push({i,j});
            }
        }
       while(!rotten.empty()){
            int queue_size=rotten.size();
            bool rotted=false;
            for(int i=0;i<queue_size;i++){
                pair<int,int> rot=rotten.front();
                for(int k=0;k<4;k++){
                    int row=row_dir[k]+rot.first,col=col_dir[k]+rot.second;
                    if(row<0||row>=m||col<0||col>=n||grid[row][col]==0)
                        continue;
                    else if(grid[row][col]==1){
                       grid[row][col]=2;
                       count--;
                       rotten.push({row,col});
                       rotted=true;
                    }
                }
                rotten.pop();

            }
            if(rotted) minutes++;
        }
        return (count>0)?-1:minutes;

    }
};
