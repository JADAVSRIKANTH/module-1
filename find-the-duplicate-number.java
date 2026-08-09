class Solution {
    public int findDuplicate(int[] nums) {
        int s=0;
        HashMap<Integer,Integer> map=new HashMap<>();
        for(int i=0;i<nums.length;i++)
        {
            if(map.containsKey(nums[i])){
                s=nums[i];
                break;
            }
            else
                map.put(nums[i],1);
        }
        return s;
    }   
}