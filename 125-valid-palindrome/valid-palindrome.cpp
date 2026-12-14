// class Solution {
// public:
//     bool isPalindrome(string s) {
//         string t;

//         for (char c : s) {
//             if (isalnum(c)) {
//                 t += tolower(c);
//             }
//         }

//         int left = 0, right = t.size() - 1;

//         while (left < right) {
//             if (t[left] != t[right]) {
//                 return false;
//             }
//             left++;
//             right--;
//         }

//         return true;
//     }
// };

class Solution {
public:
    bool isPalindrome(string s) {
        string t;

        for (char c : s) {
            if (isalnum(c)) {
                t += tolower(c);
            }
        }        
        int start=0;
        int end=t.size()-1;
        while(start<=end){
            if(t[start]!=t[end]){
                    return false;
                }
            start++;
            end--;
            
        }
        return true;
    }
};