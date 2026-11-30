class Solution {
public:
    int characterReplacement(string s, int k) {

        std::unordered_map<char, int> freqMap;
        int res = 0;
        int mostFreq = 0;
        int l = 0;
        for(int r = 0; r < s.size(); r++)
        {
            //Create Freq Map
            ++freqMap[s[r]];


            // Find most common char
            if(freqMap[s[r]] >= mostFreq) {
                mostFreq = freqMap[s[r]];
            }

            // Window length - most freq < k, then we
            if(((r-l+1) - mostFreq) > k){
                --freqMap[s[l]];
                l++;
            }
            res = std::max({r-l+1, res});
        }

        return res;

    }

};