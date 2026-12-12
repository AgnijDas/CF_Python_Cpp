t=int(input())
for i in range(t):
    n=int(input())
    s=input()
    count=0
    c=1
    if(s[0]=="R" or s[0]=="L"):
        t=1
    else:
        t=2
    for j in range(1,n):
        if t==1:
            if s[j]=="U" or s[j]=="D":
                t=2
                c=1
            elif s[j]==s[j-1]:
                c+=1
            else:
                count+=c
                c+=1
        else:
            if s[j]=="L" or s[j]=="R":
                t=1
                c=1
            elif s[j]==s[j-1]:
                c+=1
            else:
                count+=c
                c+=1
    print(count)