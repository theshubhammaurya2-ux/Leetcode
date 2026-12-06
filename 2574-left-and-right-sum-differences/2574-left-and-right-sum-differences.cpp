class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {
        int n=nums.size();
        vector<int>left(n);
        left[0]=0;
        for(int i=0;i<n-1;i++){
            left[i+1]=left[i]+nums[i];
        }    
        
         vector<int>right(n);
         right[n-1]=0;
        for(int i=n-1;i>=1;i--){
            right[i-1]=right[i]+nums[i];
        }    

     vector<int>ans(n);
        for(int i=0;i<n;i++){
            ans[i]=abs(left[i]-right[i]);
        }    
        return ans;
    }
};