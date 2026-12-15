class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int n=cost.size();
        vector<int> mincost(n+2,0);
        for(int i=3;i<=n+1;i++){
            mincost[i]=min(mincost[i-1]+cost[i-2],mincost[i-2]+cost[i-3]);
        }
        return mincost[n+1];
    }       
};
