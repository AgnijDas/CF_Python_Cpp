t=int(input())
for j in range(t):
    n=int(input())
    l=list(map(int,input().split()))
    suffix=[0]*(n+1)
    for i in range(n-1,-1,-1):
        suffix[i]=suffix[i+1]+l[i]
    ans=-suffix[1]
    prefix=[l[0]]
    for i in range(1,n):
        prefix.append(prefix[i-1]+abs(l[i]))
    for i in range(1,n):
        ans=max(ans,prefix[i-1]-suffix[i+1])
    print(ans)