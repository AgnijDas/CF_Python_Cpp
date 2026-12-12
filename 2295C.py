import sys
input=sys.stdin.readline
t=int(input())
for j in range(t):
    n,x=map(int,input().split())
    l=list(map(int,input().split()))
    check=0
    m=["-"]
    for i in range(1,n):
        if(l[i]>=l[i-1]):
            m.append("-")
        else:
            c=0
            if(l[i]+x<=l[i]*x):
                if(l[i]+x>=l[i-1]):
                    l[i]+=x
                    m.append("+")
                elif(l[i]*x>=l[i-1]):
                    l[i]*=x
                    m.append("*")
                else:
                    check=1
                    break
            else:
                if(l[i]*x>=l[i-1]):
                    l[i]*=x
                    m.append("*")
                elif(l[i]+x>=l[i-1]):
                    l[i]+=x
                    m.append("+")
                else:
                    check=1
                    break

    if(check==0):
        print("".join(m))
    else:
        print(-1)

    
    