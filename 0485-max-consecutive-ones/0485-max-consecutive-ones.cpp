class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int n=nums.size();
        int count=0;
        int maxm=0;
        for(int j=0;j<n;j++){
            if(nums[j]==1){count++; maxm=max(maxm,count);}
            else{ count=0;}
        }
        return maxm;
    }
};