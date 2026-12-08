#1
# n = int(input())
# h = list(map(int, input().split()))
# for i in range(n):
#     if h[i] >= 270:
#         print("Crash", i + 1)
#         break
# else:
#     print("No crash")

#2
# n = int(input())
# names = [input().strip() for _ in range(n)]
# res = []
# for i in range(1, n - 1):
#     if names[i - 1] == names[i + 1]:
#         res.append(i + 1)
# if res:
#     print(*res)
# else:
#     print(-1)

#3
# n = int(input())
# a = list(map(int, input().split()))
# mx = a[0]
# cnt = 0
# res = []
# for x in a:
#     if x > mx:
#         mx = x
#         cnt = 1
#     elif x == mx:
#         cnt += 1
#     res.append(mx)
#     res.append(cnt)
# print(*res)

#4
# n = int(input())
# a = list(map(int, input().split()))
# path = [1]
# cur = 1
# while a[cur - 1] != 0:
#     cur = a[cur - 1]
#     path.append(cur)
# back = path[:-1][::-1]
# print(*(path + back))

#5
# import sys
# g = sys.stdin.read().split() 

# white = 0
# black = 0
# for r in range(8):
#     for c in range(8):
#         if g[r][c] == 'w':
#             if g[r - 1][c] == '.':
#                 white += 1
#                 if r == 6 and g[r - 2][c] == '.':
#                     white += 1
#             if c > 0 and g[r - 1][c - 1] == 'b':
#                 white += 1
#             if c < 7 and g[r - 1][c + 1] == 'b':
#                 white += 1
#         elif g[r][c] == 'b':
#             if g[r + 1][c] == '.':
#                 black += 1
#                 if r == 1 and g[r + 2][c] == '.':
#                     black += 1
#             if c > 0 and g[r + 1][c - 1] == 'w':
#                 black += 1
#             if c < 7 and g[r + 1][c + 1] == 'w':
#                 black += 1

# print(white, black)