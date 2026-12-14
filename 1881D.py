t=int(input())
def factors(b,d):
    j=2
    while(j*j<=b):
        if(b%j==0):
            if d.get(j,0)==0:
                d[j]=1
            else:
                d[j]+=1
            b=b//j
        else:
            j+=1
    if b!=1:
        if d.get(b,0)==0:
            d[b]=1
        else:
            d[b]+=1

for i in range(t):
    d={}
    n=int(input())
    l=list(map(int,input().split()))
    for j in l:
        factors(j,d)
    check=0
    for j in d.values():
        if j%n!=0:
            check=1
            break
    if check==1:
        print("NO")
    else:
        print("YES")
              

