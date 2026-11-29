class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        int i=0;
        int k=n;
        vector<int> ans;
     
        // while(i<n && k<nums.size()){
        //       ans.push_back(nums[i]);
        //       ans.push_back(nums[k]);
        //       i++;
        //       k++;
        // }


        //method 2
          for(int i=0;i<nums.size()/2;i++){
              ans.push_back(nums[i]);
              ans.push_back(nums[i+k]);
           
        }
        return ans;
    }
};