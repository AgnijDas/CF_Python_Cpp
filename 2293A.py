t=int(input())
for i in range(t):
    n=int(input())
    s=input()
    c=0
    d=0
    for i in range(1,n+1):
        if(s[i]==s[i-1]):
            if d==0:
                c+=1
                d=1
        else:
            d=0
    print(c)