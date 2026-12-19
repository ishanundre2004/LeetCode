class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string str = "";
        for(auto& it : words){
            str += it;
            if(str == s) return true;
        }
        return false;
    }
};