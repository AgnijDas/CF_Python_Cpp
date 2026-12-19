t=int(input())
for i in range(t):
    n=int(input())
    l=list(map(int,input().split()))
    d={}
    for x in l:
        d[x]=d.get(x,0)+1
    s=0
    for j in d.values():
        s+=j//2
    print(s)