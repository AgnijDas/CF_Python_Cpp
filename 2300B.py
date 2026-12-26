t=int(input())
for i in range(t):
    n,m,l1,r1,l2,r2=map(int,input().split())
    if n<l1+1:
        print("Cat")
    elif m+l1<l2+1:
        print("Fish")
    else:
        if(l1==l2):
            if(n>m+l1):
                print("Fish")
            else:
                print("Cat")
        elif l1>l2:
            print("Cat")
        else:
            print("Fish")