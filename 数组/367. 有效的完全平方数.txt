class Solution {
public:
    bool isPerfectSquare(int num) {
        int l = 0 , r = num ;
        while(l <= r)
        {
            long long int mid = (l + r)/2;
            long long int mm = mid * mid;
            if( mm == num ) return true;
            else if ( mm < num) l = mid + 1;
            else r = mid - 1;
        }
        return false;
    }
};