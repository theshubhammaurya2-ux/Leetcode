class Solution {
public:
    int len(int a){
        int n=0;
        if(a==0){return 1;}
        while(a>0){
             n++;
            a=a/10;
        }
        return n;
    }
    int add(int n){
        int sum=0;
        while(n>0){
            int d=n%10;
            sum+=d;
            n=n/10;
        }
        return sum;
    }
    int addDigits(int num) {
        while(len(num)!=1){
            num=add(num);   
        }
        return num;
    }
};