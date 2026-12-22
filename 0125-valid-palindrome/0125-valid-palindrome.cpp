class Solution {
public:
    bool isPalindrome(string s) {
        string ans="";
        for(int i=0;i<s.size();i++){
            if(isalnum(s[i])){
                ans+= tolower(s[i]);
            }
        }
        string a=ans;
        reverse(a.begin(),a.end());
        return a==ans;
         
                
    }
};