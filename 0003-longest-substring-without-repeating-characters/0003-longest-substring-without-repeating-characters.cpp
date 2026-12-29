class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map < char , int> mp;
        int i = 0 , j = 0;
        int maxi = 0;
        while (j < s.length()) {
            char cur = s[j];
            mp[s[j]]++;
            while (mp[cur] > 1) {
                char curr = s[i];
                mp[curr]--;
                i++;
            }
            maxi = max ( maxi , j - i + 1);
            j++;
        }
        return maxi;
    }
};