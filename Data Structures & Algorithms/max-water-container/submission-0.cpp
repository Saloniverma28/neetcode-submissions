class Solution {
public:
    int maxArea(vector<int>& heights) {
      int l = 0;
        int r = heights.size() - 1;
        int best = 0;

        while (l < r) {
            int area = min(heights[l], heights[r]) * (r - l);
            best = max(best, area);

            if (heights[l] < heights[r])
                l++;              // chhoti deewar wala pointer hatao
            else
                r--;
        }
        return best;  
        
    }
};
