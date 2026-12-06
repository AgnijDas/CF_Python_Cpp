t=int(input())
for i in range(t):
    n=int(input())
    l=list(map(int,input().split()))
    prefix=[0]
    for j in range(n-2):
        prefix.append(prefix[j]+l[j])
    prefix=prefix[1:]
    suffix=[0]
    for j in range(n-1,1,-1):
        suffix.append(suffix[n-1-j]+l[j])
    suffix=(suffix[1:])[::-1]
    d={}
    for x in suffix:
        d[x]=d.get(x,0)+1
    count=0
    pt1=0
    s=sum(l)+1
    for j in range(0,len(prefix)):
        if prefix[j]+1==0:
            if s==0:
                count+=len(suffix)-pt1
            d[suffix[pt1]]-=1
            pt1+=1
            continue
        if s%(prefix[j]+1)==0:
            b=s//(prefix[j]+1)-1
            count+=d.get(b,0)
        d[suffix[pt1]]-=1
        pt1+=1
    print(count)