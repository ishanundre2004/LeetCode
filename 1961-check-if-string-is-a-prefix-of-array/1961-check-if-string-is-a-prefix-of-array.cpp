class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string str = "";
        for(auto& it : words){
            str += it;
            if(str == s) return true;
            if(str.length() > s.length()) return false;
        }
        return false;
    }
};