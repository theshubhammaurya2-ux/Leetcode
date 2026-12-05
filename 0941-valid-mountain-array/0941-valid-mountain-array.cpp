class Solution {
public:
    bool validMountainArray(vector<int>& arr) {
        if(arr.size()<=2){return false;}
       int n=arr.size();
       int pi=0;
       int i=0;
       while(i<n-1){
        if(arr[i]>arr[i+1]){pi=i; break;}
        i++;
       }
      if(pi==0){return false;}

      for(int j=0;j<pi;j++){
            if(arr[j+1]==arr[j]){return false;}
            if(arr[j+1]<arr[j]){return false;}
      }
      for(int j=pi+1;j<n-1;j++){
        if(arr[j]==arr[j+1]){return false;}
        if(arr[j]<arr[j+1]){return false;}
      }
      return true;
    }
};