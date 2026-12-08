class Solution {
public:
    double myPow(double x, int n) {
        long long N = n;
        
        // Determine sign: negative if x < 0 and N is odd
        bool neg = false;
        if (x < 0 && (N % 2 != 0)) {
            neg = true;
        }
        
        double base = fabs(x);
        double result;
        
        if (N < 0) {
            result = 1.0 / pow(base, -N);
        } else {
            result = pow(base, N);
        }
        
        return neg ? -result : result;
    }
};