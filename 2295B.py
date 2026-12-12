t=int(input())
for i in range(t):
    n=int(input())
    l=list(map(int,input().split()))
    sum=l.index(n)
    l=[[l[i],i] for i in range(n)]
    l.sort(reverse=True)
    for i in range(n-1):
        sum+=abs(l[i][1]-l[i+1][1])
    print(sum)