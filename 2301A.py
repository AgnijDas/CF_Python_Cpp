t=int(input())
for i in range(t):
    n=int(input())
    l=list(map(int,input().split()))
    g=[]
    for i in range(n-1,-1,-1):
        check=1
        for j in range(i):
            if(l[i]-l[j]) in l[:i]:
                check=0
                break
        if(check==1):
            g.append(l[i])
    print(n-len(g))