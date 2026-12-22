class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> mpp;
        for(auto &it : s) mpp[it]++;

        priority_queue<pair<int, char>, vector<pair<int, char>>, greater<>> pq;
        for(auto &it : mpp) pq.push({it.second, it.first});

        if(mpp.size() <= k) return 0;
        int n = mpp.size() - k;
        int ans = 0;
        while(n>0) {
            auto &it = pq.top();
            int cnt = it.first;
            pq.pop();
            ans+=cnt;
            n--;
        } 
        return ans;
    }
};