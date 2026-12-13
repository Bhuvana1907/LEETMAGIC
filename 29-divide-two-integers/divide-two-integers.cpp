class Solution {
public:
    int divide(int dividend, int divisor) {
        if (dividend == divisor) {
            return 1;
        }
        if (dividend == INT_MIN && divisor == -1) {
            return INT_MAX;
        }
        long long n = llabs(dividend);
        long long d = llabs(divisor);
        int sign = 1;
        if ((dividend < 0 && divisor > 0) || (dividend > 0 && divisor < 0)) {
            sign = -1;
        }
        long long ans = 0;

        while (n >= d) {
            int cnt = 0;
            while (n >= (d << (cnt + 1))) {
                cnt++;
            }
            ans += 1LL << cnt;
            n -= (d << cnt);
        }
       if(sign==-1){
        ans=-ans;
       }
        if (ans > INT_MAX) {
            return INT_MAX;
        }
        if (ans < INT_MIN) {
            return INT_MIN;
        }
        return (int)ans;
    }
};