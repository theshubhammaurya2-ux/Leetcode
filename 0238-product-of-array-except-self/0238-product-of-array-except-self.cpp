class Solution {
public:

    
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size();
    //prefix prdct 
    int prefix=1;
    vector<int> pre=nums;
    for(int i=0;i<nums.size();i++){
        pre[i]=prefix;
        prefix*=nums[i];
    }
    
    //sufix prdct
     int sufix=1;
    vector<int> suf=nums;
    for(int i=n-1;i>=0;i--){
        suf[i]=sufix;
        sufix*=nums[i];
    }
    //finalans
    for(int i=0;i<n;i++){
        nums[i]=pre[i]*suf[i];
    }

 return nums;
    }
};