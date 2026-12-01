class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long high = min((long long)2000000001 ,( max(a , max(b , c)) * (long long)n) );
        long long low = 1;
        int mid;
        int val1 = 0;
        int val2 = 0;
        int val3 = 0;
        long long val12 = 0;
        long long val13 = 0;
        long long val23 = 0;
        long long val123 = 0;
        while(low <= high){
            mid = (low + ((high - low) / 2 ));
            val1 = mid / a;
            val2 = mid / b;
            val3 = mid / c;
            val12 = mid / lcm(a , (long long)b);
            val13 = mid / lcm(a , (long long)c);
            val23 = mid / lcm(b , (long long)c);
            val123 = mid / lcm(a , lcm(b , (long long)c));
            long long count = (val1+val2+val3 + val123) - (val12 + val13 + val23);
            if(count == n && (mid % a == 0 || mid % b == 0 || mid % c == 0)) return mid;
            if(count < n) low = mid + 1;
            else high = mid - 1;
        }
        return -1;
    }
};