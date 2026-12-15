class Solution {
public:

 bool isPrime(int n) {
        if(n < 2) return false;

        for(int i = 2; i <= n / i; i++) {
            if(n % i == 0)
                return false;
        }

        return true;
    }

    int primePalindrome(int n) {
        if(n >= 8 && n <= 11)
            return 11;

        for(int i = 1; i < 100000; i++) {

            int num = i;
            int temp = i / 10;

            // Generate odd-length palindrome
            while(temp > 0) {
                num = num * 10 + temp % 10;
                temp = temp / 10;
            }

            if(num >= n && isPrime(num))
                return num;
        }

        return -1;
    }
};