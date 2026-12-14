t=int(input())
for i in range(t):
    n=int(input())
    l=input().split()
    d={}
    for x in l:
        d[x]=d.get(x,0)+1
    keys=sorted(map(int,d))
    count=0
    for j in range(len(keys)-1):
        c1,c2=d[str(keys[j])],d[str(keys[j+1])]
        if keys[j+1]-keys[j]>1:
            count+=c1
        elif c1>c2:
            count+=c1-c2
    count+=d[str(keys[-1])]
    print(count)
            