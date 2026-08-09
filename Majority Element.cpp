class Solution {
  public:
    int majorityElement(vector<int>& arr) {
        // code here
        int cnt=0;
        int c=0;
        for(auto& x:arr)
        {
            if(c==0)
            {
                c=x;
                cnt=1;
            }
            if(c==x)
               cnt++;
            else
               cnt--;
        }
        return c;
    }
};