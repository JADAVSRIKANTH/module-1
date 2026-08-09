class Solution {
public:
    void sortColors(vector<int>& nums) {
        int cnt[3];
        for(int i=0;i<nums.size();i++)
        {
            cnt[nums[i]]++;
        }
        int k=0;
        for(int i=0;i<3;i++)
        {
            for(int j=0;j<cnt[i];j++)
            {
               nums[k]=i;
               k=k+1;
            }
        }
        //return nums;
    }
};