class Solution {
public:
    const int MOD = 1337;

    int modPow(int a, int b) {
        a %= MOD;
        int res = 1;

        while (b > 0) {
            if (b & 1)
                res = (res * a) % MOD;

            a = (a * a) % MOD;
            b >>= 1;
        }

        return res;
    }

    int superPow(int a, vector<int>& b) {
        int res = 1;

        for (int digit : b) {
            res = modPow(res, 10);
            res = (res * modPow(a, digit)) % MOD;
        }

        return res;
    }
};