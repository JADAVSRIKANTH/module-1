class Solution:
    def getPairs(self, arr):
        # code here
        arr.sort()
        ans = []
        
        l, r = 0, len(arr) - 1
        
        while l < r:
            s = arr[l] + arr[r]
            
            if s == 0:
                ans.append([arr[l], arr[r]])
                l += 1
                r -= 1
                
                while l<r and arr[l] == arr[l - 1]:
                    l += 1
                
                while l<r and arr[r] == arr[r + 1]:
                    r -= 1
                    
            elif s < 0:
                l += 1
                
            else:
                r -= 1
                
        
        return ans
        