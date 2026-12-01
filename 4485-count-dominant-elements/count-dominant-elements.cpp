class Solution {
public:
    int countDominantElements(vector<int>& nums) {
        int dom=0;
        
        int n=nums.size();
        if(n==1) return 1;
        if(nums[0]>=nums[1]) dom++;
        if(nums[n-1]>=nums[n-2]) dom++;
        for(int i=1;i<n-1;i++)
        {
            
            if(2*nums[i]>=(nums[i-1]+nums[i+1])) dom++;
        }
        return dom;
    }
};