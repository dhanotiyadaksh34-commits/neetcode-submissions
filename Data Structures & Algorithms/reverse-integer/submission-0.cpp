class Solution {
public:
    int reverse(int x) {
        long long ans = 0;
        long long num = x;

        if (num < 0) {
            num = -num;

            while (num != 0) {
                int r = num % 10;
                num /= 10;
                ans = ans * 10 + r;
            }

            if (-ans >= INT_MIN) {
                return -ans;
            }
        } else {
            while (num != 0) {
                int r = num % 10;
                num /= 10;
                ans = ans * 10 + r;
            }

            if (ans <= INT_MAX) {
                return ans;
            }
        }

        return 0;
    }
};