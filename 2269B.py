t=int(input())
for i in range(t):
    n=int(input())
    l=list(map(int,input().split()))
    d={}
    for x in l:
        for j in range(200):
            s=0
            while x>0:
                r=x%10
                s+=r*r
                x=x//10
            x=s
        d[x]=d.get(x,0)+1
    ans=0
    for v in d.values():
        ans+=v*(v-1)//2
    print(ans)