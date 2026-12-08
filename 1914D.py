t=int(input())
for i in range(t):
    n=int(input())
    a=list(map(int,input().split()))
    b=list(map(int,input().split()))
    c=list(map(int,input().split()))
    a=[[a[i],i] for i in range(n)]
    b=[[b[i],i] for i in range(n)]
    c=[[c[i],i] for i in range(n)]
    a=sorted(a,reverse=True)[:3]
    b=sorted(b,reverse=True)[:3]
    c=sorted(c,reverse=True)[:3]
    s=0
    for i in a:
        for j in b:
            for k in c:
                if(i[1]!=j[1] and i[1]!=k[1] and j[1]!=k[1] and (i[0]+j[0]+k[0]>s)):
                    s=i[0]+j[0]+k[0]
    print(s)



    