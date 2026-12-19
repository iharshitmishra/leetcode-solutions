class Solution {
public:
    bool isPowerOfTwo(int n) {
        for(int i = 0 ; i<=31 ; i++){
          long long den = (1LL<<i);
            if( (n == den) )return 1;
           
        }
        return 0;
    }
};