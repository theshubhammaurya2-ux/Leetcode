class Solution {
public:
     void push(vector<int>& ans,int n,int put){
        for(int i=0;i<n;i++){
            ans.push_back(put);
        }
     }
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int,int>mp1;
        unordered_map<int,int>mp2;
        vector<int> ans;
        for(int i=0;i<nums1.size();i++){
            mp1[nums1[i]]++;
        }
        for(int i=0;i<nums2.size();i++){
              mp2[nums2[i]]++;
        }
        for(auto x:mp1){
         if(mp2[x.first]>0){
                push(ans,min(mp2[x.first],x.second),x.first);
            
            }
        }
  return ans;
    }
};