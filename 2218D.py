t=int(input())
for i in range(t):
    n=int(input())
    print(*[(2*j+1)*(2*j+3) for j in range(n)])