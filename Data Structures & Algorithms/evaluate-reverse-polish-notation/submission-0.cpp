class Solution {
public:
    int evalRPN(vector<string>& tokens) {
       std::stack<int> nums; 

       for (auto token : tokens) {
            bool isNum = true;
            if (token == "+" || token == "-" || token == "*" || token == "/") isNum = false;

            if (isNum) {
                nums.push(std::stoi(token));
            }
            else {
                int y = nums.top();
                nums.pop();
                int x = nums.top();
                nums.pop();
                if (token == "+") nums.push(x+y);
                if (token == "-") nums.push(x-y);
                if (token == "*") nums.push(x*y);
                if (token == "/") nums.push(x/y);
            }
       }
       return nums.top();
    }
};