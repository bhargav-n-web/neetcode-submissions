class Solution {
public:
    int totalways(int n,vector<int>& remaining){
        if(n<0) return 0;
        if(remaining[n]!=-1)
            return remaining[n];
        remaining[n]=totalways(n-2,remaining)+ totalways(n-1,remaining);
        return remaining[n];
    }
    int climbStairs(int n) {
        vector<int> remaining(n+1,-1);
        remaining[0]=1;
        return totalways(n,remaining);
    }
};
