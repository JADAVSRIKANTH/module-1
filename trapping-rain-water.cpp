class Solution {
public:
    int trap(vector<int>& height) {
    int lm=0;
    int rm=0;
    long ans=0;
    int p1=0;
    int p2=height.size()-1;
    while(p1<=p2)
    {
        if(height[p1]<=height[p2])
        {
            if(height[p1]>=lm)
            {
                lm=height[p1];
            }
            else
            {
                ans+=(lm-height[p1]);
            }
            p1++;
        }
        else{
            if(height[p2]>=rm)
            {
                rm=height[p2];
            }
            else{
                ans+=(rm-height[p2]);
            }
            p2--;
        }
    }
    return ans;     
    }
};