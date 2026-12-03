class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        std:: stack<int> s;
        std::vector<int> res (temperatures.size());

        for(int i = 0; i < temperatures.size(); i++){
            if(s.empty() || temperatures[s.top()] > temperatures[i]){
                s.push(i);
                continue;
            }

            while(!s.empty() && temperatures[s.top()] < temperatures[i]){
                res[s.top()] = i - s.top();
                s.pop();
            }
            s.push(i);

        }
        while(!s.empty()) {
            res[s.top()] = 0;
            s.pop();
        }
        return res;
    }
};
