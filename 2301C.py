t=int(input())
for i in range(t):
    n,k=map(int,input().split())
    a=list(map(int,input().split()))
    d=0
    for j in range(19,-1,-1):
        f=d|(1<<j)
        c=[x&f for x in a]
        c.sort()
        for e in range(n-k+1):
            if c[e]==c[e+k-1]:
                d=f
                break
    ans=((1<<20)-1)^d
    print(ans)