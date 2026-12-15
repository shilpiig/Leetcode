// class Solution {
// public:
//     bool isValid(string s) {
//         stack<char>st;
//         for(char c:s){
//             if(c=='('||c=='['||c=='{'){
//                 st.push(c);
//             }else{
//                 if(st.empty()) return false;
//                 if((c==')' && st.top()!='(')||
//                 (c==']' && st.top()!='[' )||
//                 (c=='}'&& st.top()!='{' ))
//                 return false;

//                 st.pop();
//             }
//         }
//         return st.empty();
//     }
// };

// class Solution {
// public:
//     bool isValid(string s) {
//       for(int i=0;i<s.size();i++){
//         for(int j=i+1;j<s.size();j++){
//             if((s[i]=='['&&s[j]==']')||(s[i]=='('&&s[j]==')')||(s[i]=='{'&&s[j]=='}')){
//                 return true;
//             }
//         }
//       }
//        return false;
//     }
// };


class Solution {
public:
    bool isValid(string s) {
      stack<char>st;
      for(int i=0;i<s.size();i++){
        if(s[i]=='['||s[i]=='{'||s[i]=='('){
            st.push(s[i]);
        }else{
            if(st.empty()) return false;
            if((s[i]==']' && st.top()!='[')||
            (s[i]=='}'&& st.top()!='{')||
            (s[i]==')'&& st.top()!='(')){
                return false;
            }
            st.pop();
        }
      }
      return st.empty();
    }
};