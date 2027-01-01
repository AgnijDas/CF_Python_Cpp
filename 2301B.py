t=int(input())
for i in range(t):
    n,m=map(int,input().split())
    x,y=map(int,input().split())
    if(x==n or x==1 or y==1 or y==m):
        print("Alice")
    elif(n*m-5)%2==1:
        print("Alice")
    else:
        print("Bob")