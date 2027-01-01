t=int(input())
for i in range(t):
    n,m=map(int,input().split())
    a=list(map(int,input().split()))
    b=list(map(int,input().split()))
    a.sort(reverse=True)
    b.sort(reverse=True)
    ans=-10**30
    for j in range(2):
        pa=[0]
        for k in range(n):
            pa.append(pa[k]+a[k])
        pb=[0]
        for k in range(m):
            pb.append(pb[k]+b[k])
        for q in range(1,m+1):
            for p in (q-1,q):
                if p<n:
                    c=2*pa[p]+a[p]+2*pb[q]
                    if c>ans:
                        ans=c
        a,b=b,a
        n,m=m,n
    print(ans)
