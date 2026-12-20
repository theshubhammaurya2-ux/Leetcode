class Solution {
public:
     void removestr(char x,stack<char>&st){
       if(st.empty()){st.push(x);}
       else if(x=='*'){st.pop();}
       else{st.push(x);}
     }
    string removeStars(string s) {
        stack<char>st;
        for(auto x:s){
            removestr(x,st);
        } 
        s.clear();
        stack<char>sta;
        while(st.size()>0){
           sta.push(st.top());
            st.pop(); 
        }
        while(sta.size()>0){
            s+=sta.top();
            sta.pop();
        }
        return s;
    }
};