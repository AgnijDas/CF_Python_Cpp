t=int(input())
for i in range(t):
    n=int(input())
    l=[]
    for j in range(n):
        a,b=map(int,input().split())
        l.append(a+b)
    if l[0]>=l[-1]:
        print(0)
    else:
        j=0
        k=1
        req=l[0]+1
        while(k<n and req<l[-1]):
            if req==l[k]:
                j=k
                req+=1
            k+=1
        if(req==l[-1]):
            print(l[-1]-l[0])
        else:
            print(-1)