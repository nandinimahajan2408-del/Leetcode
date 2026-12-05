class Solution {
    bool isconsecutive(char a,char b){
        int diff=abs((int)a-(int)b);
        return diff==1||diff==25;
    }
public:
    string resultingString(string s) {
      stack<char>st;
      for(char c:s){
        if(!st.empty()&&isconsecutive(st.top(),c)){
            st.pop();
        }else{
            st.push(c);
        }
      }

      string ans="";
      while(!st.empty()){
        ans+=st.top();
        st.pop();
      }
      reverse(ans.begin(),ans.end()); 
      return ans; 
    }
};