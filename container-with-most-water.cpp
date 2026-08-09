class Solution {
public:
    int maxArea(vector<int>& height) {
    long long ans=0;
    int p1=0;
    int p2=height.size()-1;
    while(p1<p2)
    {
        long long area=1LL*(p2-p1)*min(height[p1],height[p2]);
        ans=max(ans,area);
        if(height[p1]<=height[p2])
          p1++;
        else
           p2--;
    }
    return int(ans);      
    }
};