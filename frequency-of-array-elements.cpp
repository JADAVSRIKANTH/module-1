class Solution {
  public:
    vector<int> frequencyCount(vector<int>& arr) {
        // code here
        vector<int> v(arr.size(),0);
        for(int i: arr)
        {
            v[i-1]+=1;
        }
        return v;
    }
        
};