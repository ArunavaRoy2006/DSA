class Solution {
public:
    int mySqrt(int x) {
        if(x==1) return 1;
        if(x==0) return 0;
        for(long long i=0;i<(x/2);i++){
            if(x>=i*i && x<(i+1)*(i+1)){
                return i;
            }
        }
        return x/2;
    }
};