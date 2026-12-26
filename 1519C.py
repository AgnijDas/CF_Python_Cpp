t=int(input())
for i in range(t):
    n=int(input())
    l=list(map(int,input().split()))
    uni=[[] for j in range(n)]
    s=list(map(int,input().split()))
    for j in range(n):
        uni[l[j]-1].append(s[j])
    ans=[0]*n
    for j in uni:
        if j==[]:
            continue
        j.sort(reverse=True)
        for k in range(1,len(j)):
            j[k]+=j[k-1]
        for k in range(1,len(j)+1):
            ans[k-1]+=j[len(j)-len(j)%k-1]
    print(*ans)
