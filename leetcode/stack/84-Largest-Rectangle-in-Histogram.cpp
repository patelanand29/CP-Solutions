class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        
    int n = heights.size();
    vector<int> pending;
    int best = 0;
    for (int i = 0; i <= n; ++i) {
        int current = (i == n ? 0 : heights[i]);
        
        while (!pending.empty() && (i == n || heights[pending.back()] > current)) {
            int height = heights[pending.back()];
            pending.pop_back();
            int width = pending.empty() ? i : i - pending.back() - 1;
            best = max(best, height * width);
        }
        if (i < n) {
            pending.push_back(i);
        }
    }
    return best;
    }
};