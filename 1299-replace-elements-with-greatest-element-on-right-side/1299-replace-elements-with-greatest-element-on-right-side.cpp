class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
    int i=0;
    int n=arr.size();
    vector<int> ans(n,-1);
    while(i<n){
        ans[i]=-1;
        for(int j=i+1;j<n;j++){
            if(ans[i]<arr[j]){ans[i]=arr[j];}
        }
        i++;
    }
    return ans;
    }
};