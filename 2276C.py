t=int(input())
for i in range(t):
    n,k=map(int,input().split())
    l=list(map(int,input().split()))
    prefix=[0]
    for j in range(n):
        prefix.append((prefix[j]+l[j])%k)
    d={}
    for j in range(k):
        d[j]=0
    count=0
    for j in range(k+1,n+1):
        d[prefix[j-k-1]]+=1
        count+=d[prefix[j]]
    print(count)

