class Solution(object):
    def plusOne(self, digits):
        s=''
        for i in digits:
            s=s+str(i)
        v=int(s)
        v=v+1
        a=[]
        while(v!=0):
            r=v%10
            a.append(r)
            v=v/10
        a.reverse()
        return a



        