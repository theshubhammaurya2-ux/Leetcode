class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n=bulbs.size();
        vector<int> v;
        unordered_map<int,bool>mp;
        for(int i=0;i<n;i++){
           if(mp.find(bulbs[i])==mp.end()){mp[bulbs[i]]=true;}
           else{
            if(mp[bulbs[i]]==false){mp[bulbs[i]]=true;}
             else{ mp[bulbs[i]]=false;}
                  }
          }
          for(auto x:mp){
            if(x.second==true){v.push_back(x.first);}
          }
           sort(v.begin(), v.end());
       return v;
    }
};