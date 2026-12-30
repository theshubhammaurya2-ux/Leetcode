class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>mp;
     for(int i=0;i<nums.size();i++){
          mp[nums[i]]=i;
     }

     for(int i=0;i<operations.size();i++){
        int oval=operations[i][0];
        int nval=operations[i][1];
       int idx=mp[oval];
        nums[idx]=nval;
        mp.erase(oval);
        mp[nval]=idx;
     }

      return nums;
    }
};