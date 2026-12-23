t=int(input())
for i in range(t):
    n,s=map(int,input().split())
    if s<n*(n+1)//2:
        print(-1)
    else:
        extra=s-n*(n+1)//2
        m=extra//n
        l=[j for j in range(m+1,m+n+1)]
        extra-=m*n
        j=n-1
        while(extra>0):
            l[j]+=1
            j-=1
            extra-=1
        print(*l)
    