class Solution {
public:
    int mySqrt(int x) {
        if( x > 1 )
        {
            int l = 0 , r = x , res = -1;
            while(l <= r)
            {
                long long int  mid = l + (r - l) / 2;
                long long int  mm = mid * mid;
                if(mm <= x){ l = mid + 1; res = mid; }
                else r = mid - 1;
            }
            return res;
            

        }
        else if ( x == 1) return 1 ;
        else return 0;
    }
};