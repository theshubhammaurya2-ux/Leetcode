class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        int i=0;
        int k=n;
        vector<int> ans;
     
        while(i<n && k<nums.size()){
              ans.push_back(nums[i]);
              ans.push_back(nums[k]);
              i++;
              k++;
        }
        return ans;
    }
};