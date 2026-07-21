class Solution {
public:
    bool backspaceCompare(string s, string t) {
        int n = s.size() , m = t.size();
        int i = n - 1 , j = m - 1;
        for(int skips = 0 , skipt = 0 ;i >= 0 || j >= 0 ; i -- , j -- )
        {
            while(i >= 0) 
            {
                if(s[i] == '#')
                {
                    skips ++ ;
                    i -- ;
                }
                else if(s[i] != '#')
                {
                    if(skips > 0)
                        {
                            i -- ;
                            skips --;
                        }
                    else break;
                }
            }
            while(j >= 0) 
            {
                if(t[j] == '#')
                {
                    skipt ++ ;
                    j -- ;
                }
                else if(t[j] != '#')
                {
                    if(skipt > 0)
                        {
                            j -- ;
                            skipt --;
                        }
                    else break;
                }
            }
            if(i >= 0 && j >= 0){
                if(s[i] != t[j])
                    return false;
                cout << s[i] ;
            }
            else if(i < 0 && j >= 0)
                return false;
            else if(i >= 0 && j < 0)
                return false;
        }
        return true;
    }

};