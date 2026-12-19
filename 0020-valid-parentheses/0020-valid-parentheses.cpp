class Solution {
public:
    void fill(char ch,stack<char>&st){
        if(st.empty()){st.push(ch);}
        else if( st.top() =='(' && ch==')'){st.pop();}
         else if((st.top())=='[' && ch==']'){st.pop();}
          else if(st.top()=='{' && ch=='}'){st.pop();}
          else{st.push(ch);}
    }
    bool isValid(string s) {
        stack<char> st;
        for(auto x:s){
            fill(x,st);
        }
        if(!st.empty()){return false;}
        return true;
    }
};