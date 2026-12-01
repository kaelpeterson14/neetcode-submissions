class Solution {
public:
    int characterReplacement(string s, int k) {
        std::unordered_map<char,int> freqMap;
        int l = 0;
        int res = 0;
        int max = 0;

        for(int r = 0; r < s.size(); r++){
            ++freqMap[s[r]];
            if(freqMap[s[r]] > max){
                max = freqMap[s[r]];
            }
            if((r-l+1) - max > k){
                --freqMap[s[l]];
                l++;
            }

            int windowLength = r-l+1;
            res = std::max({res,windowLength});

        }

        return res;

    }

};