class Solution {
public:
   void calculate(stack<int>&st){
    int b=st.top(); st.pop();
    int a=st.top(); st.pop();
    int c=a+b;
    st.push(a);
    st.push(b);
    st.push(c);
   }
    int calPoints(vector<string>& operations) {
        stack<int>st;
        for(auto x:operations){
            if(x =="C"){st.pop();}
            else if(x=="D"){st.push(st.top()*2);}
            else if(x=="+"){calculate(st);}
            else {st.push(stoi(x));}
        }
        int sum=0;
       while(st.size()>0){
            sum+=st.top();
            st.pop();
       }
       return sum;
    }
};