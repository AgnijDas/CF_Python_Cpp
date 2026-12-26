t=int(input())
for i in range(t):
    s=input()
    fours=s.count("4")
    twos=s.count("2")
    odd=0
    best=twos
    for j in s:
        if j=="2":
            twos-=1
        elif j=="1" or j=="3":
            odd+=1
        best=min(best,odd+twos)
    print(fours+best)
