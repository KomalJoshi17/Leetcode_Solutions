class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long low = 1, high = 2e9;
                
        long ab = lcm(1L * a, b);
        long bc = lcm(1L * b, c);
        long ac = lcm(1L * a, c);
        long abc = lcm(ab, c);
        
        while (low < high) {
            long mid = (low + high) / 2;
            long count = mid/a + mid/b + mid/c - mid/ab - mid/bc - mid/ac + mid/abc;
            
            if (count < n) low = mid + 1;
            else high = mid;
        }
        
        return low;
    }
};
