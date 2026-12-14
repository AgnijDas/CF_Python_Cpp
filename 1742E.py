import bisect
t=int(input())
for i in range(t):
    n,q=map(int,input().split())
    l=list(map(int,input().split()))
    k=list(map(int,input().split()))
    psum=[l[0]]
    pmax=[l[0]]
    c=l[0]
    for j in range(1,n):
        psum.append(psum[j-1]+l[j])
        if l[j]>c:
            c=l[j]
        pmax.append(c)
    for j in range(q):
        idx=bisect.bisect_right(pmax,k[j])
        if idx==0:
            print("0 ",end="")
        else:
            print(str(psum[idx-1])+" ",end="")
    print()