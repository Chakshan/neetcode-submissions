class Solution {
public:
    int maxArea(vector<int>& heights) {
        int n = heights.size();

        int l = 0;
        int r = n-1;
        int best = 0;
        while (l < r) {
            int curr = min(heights[l], heights[r]) * (r - l);
            best = max(best, curr);
            if (heights[l] < heights[r]) {
                l++;
                // cout << "moving l to " << l << ": " << heights[l] << endl;
            }
            else {
                r--;
                // cout << "moving r to " << r << ": " << heights[r] << endl;
            }
        }
        return best;

    }
};
