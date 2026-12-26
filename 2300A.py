t=int(input())
for i in range(t):
    n=int(input())
    s=input()
    ans=0
    i=0
    while(i<n):
        if s[i]=="B":
            ans+=1
        elif s[i]=="R":
            if i!=n-1 and s[i+1]=="R":
                ans+=1
                i+=1
        i+=1
    print(ans)