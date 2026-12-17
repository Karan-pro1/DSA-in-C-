class Solution {
public:
    double myPow(double x, int n) {
        long long e=n;
        bool neg=e<0;
        if(neg) e=-e;

        double result= 1.0;
        while(e>0){
            if(e & 1) result *= x;
            x *= x;
            e >>= 1;
        }
        return neg ? 1.0 / result : result;
    }
};