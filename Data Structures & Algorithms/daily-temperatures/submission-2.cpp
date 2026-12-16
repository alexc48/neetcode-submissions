class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n = temperatures.size();
        stack<pair<int, int>> st; // pair: (temp, idx)
        vector<int> res(n, 0);

        for (int i = 0; i < n; ++i) {
            int t = temperatures[i];
            while (!st.empty() && t > st.top().first) {
                res[st.top().second] = i - st.top().second;
                st.pop();
            }
            st.push({t,i});
        }
        return res;
    }
};