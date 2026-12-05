class Solution {
public:
    string resultingString(string s) {
        string temp ; 
        for (char ch : s) {
            if (!temp.empty()) {
                int dif = abs(ch - temp.back()) ;
                if (dif == 1 || dif == 25) {
                    temp.pop_back();
                    continue;
                } else {
                    temp += ch;
                }
            } else {
                temp = ch;
            }
        }
        return temp;
    }
};