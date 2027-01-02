class Solution {
public:
    int secondHighest(string s) {
        unordered_set<int>st;
        vector<int>v;
        for(auto x:s){
            if(isdigit(x)){
               st.insert(x-'0');}
        }
        for(auto x:st){
            v.push_back(x);
        }
        if(v.size()>1){
        sort(v.begin(),v.end());
           return v[v.size()-2]; }     
        return -1;
    }
};