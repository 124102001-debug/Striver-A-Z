 //digit string is considered good if the digits at even indices (0-based) are even digits (0, 2, 4, 6, 8) 
//and the digits at odd indices are prime digits (2, 3, 5, 7).
//frst normal power function but in main reduced  base = 20 and n= n/2 becsue 
//for n=3 let then 5x4X5 which is 20 x 5 but only one twent so mae ower n/2 


class Solution {
    const long long MOD = 1e9 + 7;
    long long helper(int a, long long n) {
        if (n == 0) {
            return 1;
        }
        long long half = helper(a, n / 2);
        long long ans = (half * half) % MOD;
        if (n % 2 == 0) {
            return ans;
        } else {
            return (ans * a) % MOD;
        }
    }

   public:
    int countGoodNumbers(long long n) {
        long long result = helper(20, n / 2);
        if (n % 2 != 0) {
            return (result * 5) % MOD;
        }
        return result;
    }
};
