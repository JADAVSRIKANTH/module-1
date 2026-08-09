class Solution {
  public:
    vector<int> leaders(vector<int>& arr) {
        // code here
        vector<int> s;
        int n=arr.size();
        int max=arr[n-1];
        s.push_back(max);
        for(int i=n-2;i>=0;i--)
        {
            if(arr[i]>=max)
            {
                max=arr[i];
                s.push_back(arr[i]);
            }
        }
        reverse(s.begin(),s.end());
        return s;
    }
};