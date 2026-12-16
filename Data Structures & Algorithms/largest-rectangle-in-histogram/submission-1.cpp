class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        stack<pair<int,int>> st; // pair: (height, idx)
        int maxArea = 0;
        for (int i = 0; i < heights.size(); ++i) {
            int width = 0;
            int idx = i;
            while (!st.empty() && heights[i] < st.top().first) {
                idx = st.top().second;
                width = i - idx;
                maxArea = max(maxArea, st.top().first * width);
                st.pop();
            }
            st.push({heights[i], idx});
        }
        
        while (!st.empty()) {
            int h = st.top().first;
            int idx = st.top().second;
            int w = heights.size() - idx;
            int area = h*w;
            maxArea = max(maxArea, area);
            st.pop();
        }
        return maxArea;
    }
};