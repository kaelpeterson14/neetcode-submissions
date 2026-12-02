class Solution {
public:
    string minWindow(string s, string t) {

        int haves = 0;
        int needs = 0;
        std::unordered_map<char, int> t_map;
        std::unordered_map<char, int> s_map;

        // Frequency Map of T string
        for(int i = 0; i < t.size(); i++){
            ++t_map[t[i]];
        }

        // How many characters we need of T.
        needs = t_map.size();

        // Initialize variables
        int l = 0;
        int res_length = 100000;
        vector<int> res = {0,0};

        bool changed = false;

        for(int r = 0; r < s.size(); r++){

            ++s_map[s[r]];
            if(t_map.contains(s[r]) && s_map[s[r]] == t_map[s[r]]){
                haves++;
            }
            
        
            while(haves == needs && l < s.size()){

                if(res_length > (r-l+1))
                {
                    res_length = r-l+1;
                    res[0] = l;
                    res[1] = r;
                    changed = true;
                }

                --s_map[s[l]];
                if(t_map.contains(s[l]) && s_map[s[l]] < t_map[s[l]]){
                    haves--;
                }
                l++;
            }

            
        }
        if(changed) return s.substr(res[0], res[1] - res[0] + 1);

        return "";
    }



};
