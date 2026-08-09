class Solution {
  public:
    string firstRepChar(string s) {
        // code here.
        set<char> v;
        string res="-1";
        for(char c:s)
        {
            if(v.count(c))
            {
                res=c;
                break;
            }
            else
               v.insert(c);
        }
        return res;
    }
};