class Solution {
public:
    int maxArea(vector<int>& height) {
        int i=0;
        int j=height.size() - 1;
        int max_val=0;
        while (i<j) {
            int curr = (j-i) *min(height[i], height[j]);
            max_val= max(max_val, curr);
            if (height[i] < height[j]) {
                i++;
            } else {
                j--;
            }
        }
        return max_val;
    }
};
