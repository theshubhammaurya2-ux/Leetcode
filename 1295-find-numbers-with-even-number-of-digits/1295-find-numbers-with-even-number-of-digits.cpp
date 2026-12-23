class Solution {
public:
    bool countdigit(int x){
        int n=0;
        while(x>0){
            x/=10;
            n++;
        }
        if(n%2==0){return true;}
        return false;
    }
    int findNumbers(vector<int>& nums) {
        int count=0;
        for(auto x:nums){
            if(countdigit(x)==true){count++;}
        }
        return count;
    }
};