class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
       int max=nums[0];
       int min=nums[0];
       for(int i=1;i<nums.size();i++){
        if(nums[i]>max){max=nums[i];}
        if(nums[i]<min){min=nums[i];}
       } 
       unordered_set<int>st(nums.begin(),nums.end());
       vector<int> v;
       for(int i=min;i<max;i++){
              if(st.find(i)==st.end()){v.push_back(i);}
       }
       return v;
    }
};