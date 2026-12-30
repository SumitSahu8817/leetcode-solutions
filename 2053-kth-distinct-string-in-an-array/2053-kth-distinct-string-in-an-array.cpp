class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size();
        
        vector<string> str;
        for (int i=0 ; i<n ; i++) {
             bool flag = false;
            for (int j=0 ; j<n ; j++) {
               
                    if (arr[i] == arr[j] && i!=j) {
                        flag = true;
                        break;                 
            }
            }
            if (flag == false){
        str.push_back (arr[i]);
            }
        }
        int m = str.size();
        if (m < k)return "";
        return str[k-1];
    }
};