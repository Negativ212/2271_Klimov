#1
# n, m = map(int, input().split())
# p = list(map(float, input().split()))

# while(m!=0):
#     b = p.copy()
#     for i in range(n):
#         if(i == 0):
#             p[0] = (2*b[0]+b[1])/3
#         elif(i == n-1):
#             p[n-1] = (2*b[n-1]+b[n-2])/3
#         else:
#             p[i] = (b[i-1]+b[i]+b[i+1])/3
#     m-=1

# print(*p)

#2
# n = int(input())
# p = list(map(int, input().split()))

# p.sort(key=lambda x: (abs(x)*2+1 if(x>0) else abs(x)*2))

# print(*p)

#3
# s = input()
# n = int(input())
# d = {}

# for i in range (n):
#     key = input()
#     z = input()
#     d[key] = z

# for i in range(1, len(s)):
#     left=s[:i]
#     right=s[i:]

#     if(left in d and right in d): 
#         print(d[left]+d[right])
#         break

#4
# n, m = map(int, input().split())
# a = []

# for i in range(n):
#     a.append(list(map(int, input().split())))

# b = [[0] * n for i in range(m)]

# for i in range(n):
#     for j in range(m):
#         b[j][i] = a[i][j]

# for i in range(m):
#     for j in range(n):
#         print(b[i][j], end=" ")
#     print()


n, m = map(int,input().split())

a = [list(input()) for i in range(n)]