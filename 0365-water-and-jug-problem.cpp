class Solution {
public:
    bool canMeasureWater(int x, int y, int target) {
        if (target > x + y) return false;
        while (y != 0) {
            int r = x % y;
            x = y;
            y = r;
        }
        return target % x == 0;
    }
};
