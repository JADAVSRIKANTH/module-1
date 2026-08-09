def fibonacci(n):

    # Write your code here.
    a=0
    b=1
    c=-1
    for i in range(2,n+1):
        c=a+b
        a=b
        b=c
    return c

n = int(input())
print(fibonacci(n))
