// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int li=1;
        int ui=n;
        while(li<ui){
            int mid=li+(ui-li)/2;
            if(isBadVersion(mid)==true&&( mid==1 ||isBadVersion(mid-1)==false)){return mid;}
            else if(isBadVersion(mid)==false){li=mid+1;}
            else{ui=mid;}
        }
        return li;
    }
};