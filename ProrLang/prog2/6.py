#1
# n = int(input())
# a = list(map(int,input().split()))

# for i in range(n):
#     if a[i] >= 270:
#         print(f"Crash {i + 1}")
#         break
# else:
#     print("No crash")

#2
# n = int(input())
# p = list(input() for i in range(n))
# f=True

# for i in range(1, n-1):
#     if(p[i-1] == p[i+1]):
#         print(i+1, end=" ")
#         f = False
# if f: print(-1)

#3 
# import math
# n = int(input())
# p = list(map(int, input().split()))

# d = []
# c=1
# mx = -math.inf
# for i in range(n):
#     if(mx < p[i]):
#         mx = p[i]
#         d.append(mx)
#         c=1
#         d.append(c) 
#     elif(mx == p[i]):
#         c+=1
#         d.append(mx)
#         d.append(c)
#     else:
#         d.append(mx)
#         d.append(c)
# print(*d)

#4
# n = int(input())
# p = list(map(int, input().split()))

# d = []
# current = 1
# while(current != 0):
#     d.append(current)
#     current = p[current-1]
# print(*d,*d[-2::-1])

#5
board = [input() for _ in range(8)]

white = 0
black = 0

for i in range(1, 7):
    for j in range(8):
        if board[i][j] == 'w':
            if board[i - 1][j] == '.':
                white += 1
                if i == 6 and board[i - 2][j] == '.':
                    white += 1

            if j > 0 and board[i - 1][j - 1] == 'b':
                white += 1

            if j < 7 and board[i - 1][j + 1] == 'b':
                white += 1

        elif board[i][j] == 'b':
            if board[i + 1][j] == '.':
                black += 1
                if i == 1 and board[i + 2][j] == '.':
                    black += 1

            if j > 0 and board[i + 1][j - 1] == 'w':
                black += 1

            if j < 7 and board[i + 1][j + 1] == 'w':
                black += 1

print(white, black)
