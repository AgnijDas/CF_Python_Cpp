t=int(input())
for i in range(t):
    s=input()
    s=s[::-1]
    if(s[0]=="L"):
        print(-1)
    else:
        count=1
        for j in range(0,len(s)):
            if(s[j]=="L"):
                count+=1
            else:
                count=2*count+1
        print(count)
    