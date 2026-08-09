public class Solution {
    public static void merge(int nums[],int low,int mid,int high)
    {
        int p1=low;
        int p2=mid+1;
        int t[]=new int[high-low+1];
        int k=0;
        while(p1<=mid && p2<=high)
        {
            if(nums[p1]<=nums[p2])
            {
                t[k++]=nums[p1++];
            }
            else
            {
                t[k++]=nums[p2++];
            }     
        }
        while(p1<=mid)
        {
            t[k++]=nums[p1++];
        }
        while(p2<=high)
        {
           t[k++]=nums[p2++]; 
        }
        for(int i=0;i<(high-low+1);i++)
        {
            nums[low+i]=t[i];
        }
    }
    public static void mergesort(int nums[],int low, int high)
    {
        if(low==high) 
            return;
        int mid=(low+high)/2;
        mergesort(nums,low,mid);
        mergesort(nums,mid+1,high);
        merge(nums,low,mid,high);
    }
    public int[] sortedSquares(int[] nums) {
        for(int i=0;i<nums.length;i++)
           nums[i]=nums[i]*nums[i];
        mergesort(nums,0,nums.length-1);
        return nums;
        
    }
}
