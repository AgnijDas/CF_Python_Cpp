n,k=map(int,input().split())
l=list(map(int,input().split()))
d={}
for x in l:
    d[x]=d.get(x,0)+1
l=list(set(l))
l.sort()
l=[[l[i],d[l[i]]] for i in range(len(l))]
i=0
j=len(l)-1
dif=l[-1][0]-l[0][0]
while(k>0 and dif>0 and i<=j):
    if(l[i][1]<=l[j][1]):
        d1=l[i+1][0]-l[i][0]
        if k>=l[i][1]*d1:
            dif-=d1
            k-=d1*l[i][1]
            i+=1
            l[i][1]+=l[i-1][1]
        else:
            val=k//l[i][1]
            dif-=val
            break
    else:
        d1=l[j][0]-l[j-1][0]
        if k>=l[j][1]*d1:
            dif-=d1
            k-=d1*l[j][1]
            j-=1
            l[j][1]+=l[j+1][1]
        else:
            val=k//l[j][1]
            dif-=val
            break
print(dif)