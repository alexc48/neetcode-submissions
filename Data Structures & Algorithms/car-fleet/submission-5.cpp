class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n = position.size();
        vector<pair<int, double>> cars; // pair: (position, timeToEnd) 

        for (int i = 0; i < n; ++i) {
            double timeToEnd = (double)(target - position[i]) / speed[i];
            cars.push_back({position[i], timeToEnd});
        }

        sort(cars.rbegin(), cars.rend());

        stack<double> st;
        for (auto [p,t] : cars) {
            while (!st.empty() && t <= st.top()) {
                t = st.top();
                st.pop();
            }
            st.push(t);
        }
        return st.size();
    }
};