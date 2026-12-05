class Solution {
public:
    int characterReplacement(string s, int k) {
        unordered_map<char,int> s_map;
        int max = 0;
        int l = 0;
        int maxWindow = 0;
        int window = 0;
        for(int r = 0; r < s.size(); r++){
            ++s_map[s[r]];
            max = std::max({max, s_map[s[r]]});
            if(((r - l + 1) - max) > k){
                --s_map[s[l]];
                l++;
            } else {
                window = r-l+1;
                maxWindow = std::max({maxWindow, window});
            }
        }
        return maxWindow;

    }


};