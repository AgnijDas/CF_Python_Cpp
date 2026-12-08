import math
t=int(input())
for i in range(t):
    n=int(input())
    l=list(map(int,input().split()))
    l.sort()
    ans=[]
    idx=0
    for k in range(n-1,0,-1):
        ans.append(l[idx])
        idx+=k
    ans.append(ans[-1])
    print(*ans)
        
