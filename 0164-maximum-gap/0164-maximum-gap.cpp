class Solution {
public:
    int maximumGap(vector<int>& nums) {
        sort(nums.begin(),nums.end());
         int maxm=0;
         for(int i=0;i<nums.size()-1;i++){
            maxm=max(maxm,(nums[i+1]-nums[i]));
         }
         return maxm;
    }
};