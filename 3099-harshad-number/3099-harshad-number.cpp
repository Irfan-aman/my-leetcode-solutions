class Solution {
public:
    int sumOfDigit(int x) {
        int sum = 0;
        while (x) {
            sum += x % 10;
            x /= 10;
        }
        return sum;
    }
    int sumOfTheDigitsOfHarshadNumber(int x) {
        int sum = sumOfDigit(x);
        return x % sum == 0 ? sum : -1;
    }
};