class Solution {
public:
    int characterReplacement(string s, int k) {
        int l = 0;
        std::unordered_map<char, int> hashMap;
        int res = 0;
        int max = 0;

        for(int r = 0; r < s.size(); r++){
            ++hashMap[s[r]];
            max = std::max({max, hashMap[s[r]]});
            
            if((r-l+1 - max) > k){
                --hashMap[s[l]];
                l++;
            }
            int windowLength = r-l+1;
            res = std::max({res, windowLength});
        }
        return res;

    }


};