#1
# n=int(input())
# p=list(map(int,input().split()))

# cnt = 0
# max = 0
# for i in range(n):
#     if(p[i] > 0):
#         cnt+=1
#     else:
#         cnt = 0
#     if(max < cnt):
#         max = cnt
# print(max)

#2
# n, m = map(int, input().split())
# p = list(range(1,n+1))

# for i in range(m):
#     x, y = map(int, input().split())

#     p[x-1], p[y-1] = p[y-1], p[x-1]
# print(*p)

#3
# n,m = map(int, input().split())
# a = list(map(int, input().split()))
# p = [[0]*n for i in range(n+1)]

# for i in range(m-1):
#     p[a[i]-1][a[i+1]-1] = 1 
#     p[a[i+1]-1][a[i]-1] = 1 

# print()

# for i in range(n):
#     for j in range(n):
#         print(p[i][j], end=" ")
#     print()

#4
# n = int(input())
# v = list(map(int, input().split()))

# mn = min(v)
# ans = 0

# for i in range(n):
#     if v[i] == mn:
#         break
#     ans += v[i] - mn

# print(ans)
