class Solution {
   public:
    vector<int> plusOne(vector<int>& digits) {
        bool ok = true;
        int n = digits.size();
        for (auto it : digits) {
            if (it != 9) {
                ok = false;
            }
        }

        vector<int> a;
        if (ok) {
            a.push_back(1);
            for (int i = 0; i < n; i++) {
                a.push_back(0);
            }
        } else {
            int i = n - 1;
            while (digits[i] == 9) {
                a.push_back(0);
                i--;
            }
            a.push_back(digits[i] + 1);
            for (int j = i - 1; j >= 0; j--) {
                a.push_back(digits[j]);
            }
            reverse(a.begin(), a.end());
        }

        return a;
    }
};
