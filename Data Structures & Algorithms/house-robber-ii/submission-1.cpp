class Solution {
public:
    int rob(vector<int>& nums) {
        int n=nums.size();
        vector<int> index(n,-1);
        if (n==1)
            return nums[0];
        else if(n==2)
            return max(nums[0],nums[1]);
        else if(n==3)
            return max(nums[1],nums[2]);
        nums[2]+=nums[0];
        index[2]=0;index[1]=1;index[0]=0;
        int ans=INT_MIN;
        ans=max(nums[2],ans);
        for(int i=3;i<n;i++){
            int val1=nums[i-2],val2=nums[i-3];
            if(i==n-1){
                if(index[i-2]==0)
                    val1-=nums[0];
                if(index[i-3]==0)
                    val2-=nums[0];
            }
            if(val1<val2){
                index[i]=index[i-3];
                nums[i]+=val2;
            }
            else{
                index[i]=index[i-2];
                nums[i]+=val1;
            }
            ans=max(ans,nums[i]);
        }
        return ans; 
       
    }
};
