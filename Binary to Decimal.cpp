class Solution {
  public:
    int binaryToDecimal(string& b) {
        // code here
        int res=0;
        for(char& v: b)
        {
            res=res*2+(v-'0');
        }
        return res;
    }
};