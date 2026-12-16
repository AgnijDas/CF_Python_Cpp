n,q=map(int,input().split())
l=list(map(int,input().split()))
d={}
for j in range(n):
    d[j+1]=l[j]
s=sum(l)
c=-1
for j in range(q):
    m=list(map(int,input().split()))
    if(m[0]==1):
        s=s-d.get(m[1],c)+m[2]
        d[m[1]]=m[2]
    else:
        d={}
        c=m[1]
        s=n*c
    print(s)