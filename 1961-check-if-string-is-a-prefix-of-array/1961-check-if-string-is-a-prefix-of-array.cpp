class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int l=0;
        string a="";
        int i=0;
        while(l<s.size() && i<words.size()){
            a+=words[i];
            i++;
            l=a.size();
        }
        if(a==s)return true;
        else return false;        
    }
};