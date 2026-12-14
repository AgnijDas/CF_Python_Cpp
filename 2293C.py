t=int(input())
for i in range(t):
    n=int(input())
    l=list(map(int,input().split()))
    prev1={}
    prev2={}
    c=0
    count=0
    for j,b in enumerate(l):
        if b in prev1:
            p1=prev1[b]
            if p1>=c:
                count+=1
            if b in prev2 and prev2[b]>=c:
                count+=1
            c=max(c,p1)
            prev2[b]=p1
        prev1[b]=j
    print(count)