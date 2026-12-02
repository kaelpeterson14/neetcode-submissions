using namespace std;
class Solution {
public:
    string minWindow(string s, string t) {
        if(t.size() > s.size()){
            return "";
        }
        
        unordered_map<char, int> t_map;
        unordered_map<char, int> s_map;
        int haves = 0;
        int needs = 0;


        // Freq Map of T
        for(int i = 0; i < t.size(); i++){
            ++t_map[t[i]];
        }
        // Amount of pairs in map
        needs = t_map.size();

        int resLength = 100000;
        vector<int> res {0,0};
        int l = 0;

        for(int r = 0; r < s.size(); r++){
            ++s_map[s[r]];
            if(t_map.contains(s[r]) && s_map[s[r]] == t_map[s[r]]){
                haves++;
            }

            while(haves == needs){
                //Update result if it is a smaller window while haves == needs
                if((r-l+1 < resLength)){
                    resLength = r-l+1;
                    res = {l, r+1};
                }

                --s_map[s[l]];
                if(t_map.contains(s[l]) && s_map[s[l]] < t_map[s[l]]){
                    haves--;
                }
                l++;
            }

        }

        return s.substr(res[0], res[1] - res[0]);

    }



};
