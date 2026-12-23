t=int(input())
for i in range(t):
    n=int(input())
    l=list(map(int,input().split()))
    if l[0]==max(l) or l[-1]==max(l):
        print(max(l)-1)
    else:
        print(max(l)-2)