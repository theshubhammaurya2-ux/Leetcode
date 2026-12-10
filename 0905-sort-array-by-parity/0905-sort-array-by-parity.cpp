class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {
        int n=nums.size();
        vector<int> ans;
        int i=0;
        int j=1;
        while(i<n&&j<n){
            if(nums[i]%2==0){i++;j++;}
           else if(nums[j]%2==0 && nums[i]%2!=0){
                swap(nums[i],nums[j]);
                i++;
                j=i+1;   if(j==n){j==0;} 
            }
            else{j++;}
        }
        return nums;
    }
};