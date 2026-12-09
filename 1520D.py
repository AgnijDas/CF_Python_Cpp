t=int(input())
for i in range(t):
    n=int(input())
    l=list(map(int,input().split()))
    l=[l[i]-i for i in range(n)]
    d={}
    for x in l:
        d[x]=d.get(x,0)+1
    sum=0
    for i in sorted(d.values(),reverse=True):
        if i<=1:
            break
        sum+=i*(i-1)//2
    print(sum)