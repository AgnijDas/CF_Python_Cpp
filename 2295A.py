t=int(input())
for i in range(t):
    n=int(input())
    l=list(map(int,input().split()))
    l.sort()
    check=0
    for i in l:
        if i%3!=2:
            print(i)
            check=1
            break
    if(check==0):
        print(-1)