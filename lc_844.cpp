class Solution {
    private:

    void solve(string s,stack<int>&st){

       for(int i=0;i<s.length();i++){
           
           if(s[i]=='#' && !st.empty()){
            st.pop();
           }

          else{
            if(s[i]!='#'){
            st.push(s[i]);
            }
          }


       }

    }



public:
    bool backspaceCompare(string s, string t) {
        stack<int> out1;
        stack<int>out2;
      solve(s,out1);
      solve(t,out2);
       return (out1==out2);

    }
};