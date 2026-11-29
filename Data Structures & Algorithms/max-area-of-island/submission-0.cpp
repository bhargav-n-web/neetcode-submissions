class Solution {
private:
    int m,n;
public:
    int max_area(int i,int j,vector<vector<int>>& grid){
        if(i<0||i>=m||j<0||j>=n)
            return 0;
        if(grid[i][j]==1){
            grid[i][j]=0;
            return max_area(i+1,j,grid)+
            max_area(i-1,j,grid)+max_area(i,j+1,grid)+max_area(i,j-1,grid)+1;                        
        }
        return 0;
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        m=grid.size(),n=grid[0].size();int ans=0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==1){
                    ans=max(ans,max_area(i,j,grid));
                }
            }
        }
        return ans;   
    }
};
