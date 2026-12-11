class Solution {
public:
    void fill(vector<int>&target,int index,int val){
        target.insert(target.begin()+index,val);
    }
    
    vector<int> createTargetArray(vector<int>& nums, vector<int>& index) {
       int n=nums.size();
        vector<int>target;   
        for(int i=0;i<n;i++){
           fill(target,index[i],nums[i]);
        }
        return target;
    }
};