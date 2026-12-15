t=int(input())
for i in range(t):
    n,k=map(int,input().split())
    l=list(map(int,input().split()))
    ans=[]
    for j in range(n):
        best=0
        for p in range(j+2):
            a=l[:p]+[k]+l[p:j+1]
            cmax=a[0]
            csum=a[0]
            for m in range(1,j+2):
                if a[m]>cmax:
                    cmax=a[m]
                csum+=cmax
            if csum>best:
                best=csum
        ans.append(best)
    print(*ans)