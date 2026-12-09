t=int(input())
import math
for i in range(t):
    n=int(input())
    l=list(map(int,input().split()))
    d={}
    for i in range(n):
        d[l[i]]=i+1
    a=sorted(d.keys())
    m=-1
    for i in range(len(a)):
        for j in range(len(a)):
            if math.gcd(a[i],a[j])==1:
                m=max(m,d[a[i]]+d[a[j]])
    print(m)