t=int(input())
for i in range(t):
    n,k=map(int,input().split())
    if k>n+1:
        print("NO")
        continue
    print("YES")
    print(k)
    if k==1:
        print(1<<n)
    else:
        base=1<<(n-k+1)
        seq=[base]
        cur=3*base
        for j in range(2,k+1):
            seq.append(cur)
            cur*=2
        print(*seq)
    