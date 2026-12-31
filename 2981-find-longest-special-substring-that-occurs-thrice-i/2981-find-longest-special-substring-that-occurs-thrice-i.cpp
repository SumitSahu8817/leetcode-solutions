class Solution {
public:
    int maximumLength(string s) {
        unordered_map < string , int > mp;
        int n = s.length();
        for (int i=0 ; i<n ; i++) {
            string curr = "";
            for (int j=i ; j<n ; j++) {
                if (curr == "" || curr.back() == s[j]) {
                    curr.push_back(s[j]);
                    mp[curr]++;
                } else {
                    break; 
                }
            }
        }
        int ans = -1;
        for (auto &it : mp) {
            string str = it.first;
            if (it.second>=3 ) {
                ans = max (ans , (int)str.size());
            }
        }
        return ans;
    }
};