t=int(input())
for i in range(t):
    n,k=map(int,input().split())
    s=input()
    last_l=s.rfind("l")
    o=0
    ans=0
    for j in range(n-1):
        if j>=1:
            cw=0 if s[j]=="w" else 1
            cl=0 if last_l>j else 1
            c=cw+cl
            if c<=k:
                to=min(j,o+k-c)
                if to>=1:
                    ans=max(ans,to+2)
        if s[j]=="o":
            o+=1
    print(ans)