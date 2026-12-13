t=int(input())
for i in range(t):
    s=input()
    p=len(set(s))
    check=0
    for j in range(p,len(s)):
        if(s[j]!=s[j-p]):
            check=1
            break
    if check==0:
        print("YES")
    else:
        print("NO")