class Solution {
public:
    bool judgeSquareSum(int c) {
        int left=0;
        int right=sqrt(c);
        while(left<=right)
        {
            long long sri=1LL*left*left+1LL*right*right;
            if(sri==c)
              return true;
            else if(sri>c)
              right-=1;
            else if(sri<c)  
              left+=1; 
        }
        return false;
    }
};