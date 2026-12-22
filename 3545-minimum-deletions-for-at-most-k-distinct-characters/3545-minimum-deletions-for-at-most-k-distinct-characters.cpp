
class Solution {
public:
    int minDeletion(string s, int k) {
        map<char , int> freq;

        for(char c : s) {
            freq[c]++;
        }
        multimap<int , char> mp;
        for(auto a : freq) {
            mp.insert({a.second, a.first});
        }
        int remove = mp.size() - k;
        int ans = 0;
        while (remove > 0) {
            auto it = mp.begin();
            ans += it->first;
            mp.erase(it);
            remove--;
        }
        return ans;
    }
};
