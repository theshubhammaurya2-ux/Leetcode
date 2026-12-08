class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        int n=nums.size();
        vector<int> ans;
     int i=0;
     int j=0;
     int count=0;
     while(j<n && i<n){
        if(nums[i]>nums[j]){
            count++;
        }
          j++;
        if(j==n){i++; j=0; ans.push_back(count); count=0;}
    
     }
     return ans;
    }
};