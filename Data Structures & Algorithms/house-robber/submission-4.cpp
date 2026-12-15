class Solution {
public:
    int rob(vector<int>& nums) {
        int n=nums.size();
        if(n==1) return nums[0];
        if(n==2) return max(nums[0],nums[1]);
       vector<int> money(n,0);
       money[0]=nums[0];
       money[1]=nums[1];
       money[2]=nums[2]+money[0];
       for(int i=3;i<n;i++){
            money[i]=nums[i]+max(money[i-2],money[i-3]);
       }
       return max(money[n-1],money[n-2]);
    }
};
