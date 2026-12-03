class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        std:: stack<std::pair<int,int>> s;
        std::vector<int> res (temperatures.size());

        for(int i = 0; i < temperatures.size(); i++){
            if(s.empty()){
                s.push({temperatures[i],i});
                continue;
            }
            if(s.top().first > temperatures[i]){
                s.push({temperatures[i],i});
                continue;
            }
            while(!s.empty() && s.top().first < temperatures[i]){
                res[s.top().second] = i - s.top().second;
                s.pop();
            }
            s.push({temperatures[i],i});

        }
        while(!s.empty()) {
            res[s.top().second] = 0;
            s.pop();
        }
        return res;
    }
};
