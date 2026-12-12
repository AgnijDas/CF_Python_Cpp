from bisect import bisect_right
import sys
input=sys.stdin.readline
t=int(input())
for i in range(t):
    n=int(input())
    l=[]
    for j in range(n):
        a=list(map(int,input().split()))
        l.append(a)
    l.sort()
    b=[]
    for j in l:
        b.append(j[1])
    dp=[]
    for x in b:
        j=bisect_right(dp,x)
        if j==len(dp):
            dp.append(x)
        else:
            dp[j]=x
    print(len(dp))