class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        vector<vector<int>> g(n , vector<int>(n));
        int len = n - 1 ;
        int rnd = 0;
        int cnt = 1;
        while(len >= 1)
        {
            for(int j = rnd ; j <= rnd + len - 1 ; j ++ )
                g[rnd][j] = cnt ++ ;

            for(int i = rnd ; i <= rnd + len - 1 ; i ++ )
                g[i][rnd + len] = cnt ++;

            for(int j = rnd + len ; j >= rnd + 1 ; j --)
                g[rnd + len][j] = cnt ++;

            for(int i = rnd + len ; i >= rnd + 1 ; i --)
                g[i][rnd] = cnt ++;

            len = len - 2;
            rnd ++ ;
        }
        if(len == 0)
            g[(n-1)/2][(n-1)/2] = cnt ++ ;
        
        return g;
    }
};