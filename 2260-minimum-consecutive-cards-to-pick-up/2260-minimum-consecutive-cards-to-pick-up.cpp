class Solution {
public:
    int minimumCardPickup(vector<int>& cards) {
        int i = 0 , j = 0;
        int mini = INT_MAX;
        int n = cards.size();
        unordered_map< int , int > mp;
        while (j<n) {
            int cur = cards[j];
            mp[cur]++;
            
            while (mp[cards[j]] > 1) {
                mini = min (mini , j-i+1);
                int curr = cards[i];
                mp[curr]--;
                i++;
            }
           
                
            j++;
        }
        if (mini == INT_MAX) return -1;
        return mini;
    }
};