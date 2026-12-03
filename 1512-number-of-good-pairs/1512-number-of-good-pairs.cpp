class Solution {
public:
    int countpairs(int n){
        if(n==1){return 1;}
        return n+countpairs(n-1);
    }
    int numIdenticalPairs(vector<int>& nums) {
        unordered_map<int,int>mp;
       for(int i=0;i<nums.size();i++){
           mp[nums[i]]++;
       }
       int count=0;
       for(auto x:mp){
          if(x.second>1){count+=(countpairs(x.second-1));}
       }
       return count;
      
    }
};