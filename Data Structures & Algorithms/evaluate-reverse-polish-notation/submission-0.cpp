class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        int res;
        stack<int> s;
        for(int i = 0; i < tokens.size(); i++){
            string token = tokens[i];
            if(token == "+" || token == "-" || token == "/" || token == "*"){

                int num1 = s.top();
                s.pop();
                int num2 = s.top();
                s.pop();
                if (token == "+") {
                    res = num2 + num1;
                } else if (token == "-") {
                   res = num2 - num1;
                } else if (token == "*") {
                    res = num2 * num1;
                } else if (token == "/") {
                    res = num2 / num1;
                }
                s.push(res);

            } else{
                s.push(stoi(token));
            }

        }
        return s.top();
    }

    
};
