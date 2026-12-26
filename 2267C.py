t=int(input())
for i in range(t):
    n,x=map(int,input().split())
    l=list(map(int,input().split()))
    fac=[]
    cur=2
    while cur*cur<=x:
        if x%cur==0:
            fac.append(cur)
            while x%cur==0:
                x//=cur
        cur+=1
    if x>1:
        fac.append(x)
    ans=0
    for j in fac:
        ans1=0
        for val in l:
            if val%j==0:
                ans1+=val
        ans=max(ans,ans1)
    print(ans)