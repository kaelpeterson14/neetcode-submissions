class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size()){
            return false;
        }

        std::unordered_map<char, int> freq_map_s {};        
        std::unordered_map<char, int> freq_map_t {};


        for(int i = 0; i < s.size(); i++){
            ++freq_map_s[s[i]];
            ++freq_map_t[t[i]];
        }
        for(int i = 0; i < s.size(); i++){
            if(freq_map_s[s[i]] !=
            freq_map_t[s[i]]){
                return false;
            }
        }

        return true;

        
    }
};
