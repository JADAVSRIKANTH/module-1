class Solution {
  public:
    vector<string> winner(vector<string> &arr) {
        // code here
        unordered_map<string,int> mp;
        for(auto& s: arr)
        {
            mp[s]+=1;
        }
        string res="";
        int votes=0;
        for(auto& it:mp)
        {
            if(it.second>votes)
            {
                votes=it.second;
                res=it.first;
            }
            else if(it.second==votes&& it.first<res)
            {
                res=it.first;
            }
        }
        return {res,to_string(votes)};
    }
};