
# n = int(input())
# count = 0
# num = 1
# while count < n:
#     num += 1
#     d = 2
#     while d * d <= num and num % d != 0:
#         d += 1
#     if d * d > num:
#         count += 1
# print(num)

#2 
# from sys import stdin
#
# n, *dresses = map(int, stdin.read().split())
# seen = set()
# for day, dress in enumerate(dresses, 1):
#     seen.add(dress)
#     if len(seen) == 3:
#         print(day)
#         break
# else:
#     print(n)

#3 
# from string import ascii_lowercase
#
# s = input()
# letter = max(ascii_lowercase, key=s.count)
# print(s.replace(letter, ""))

#4 
# from sys import stdin
#
# n, *passwords = stdin.read().split()
# rows = ["1234567890", "qwertyuiop", "asdfghjkl", "zxcvbnm"]
# for password in passwords[:int(n)]:
#     for row in rows:
#         if not any(c in row for c in password):
#             print("weak")
#             break
#     else:
#         print("strong")

#5 
# from sys import stdin
#
# ranks = ["6", "7", "8", "9", "10", "Jack", "Queen", "King", "Ace"]
# cards = iter(stdin.read().split())
# trump = next(cards)
# n = int(next(cards))
#
# result = []
# for _ in range(n):
#     rank1, suit1 = next(cards), next(cards)
#     rank2, suit2 = next(cards), next(cards)
#     if suit1 == suit2 and ranks.index(rank2) > ranks.index(rank1):
#         result.append(1)
#     elif suit2 == trump and suit1 != trump:
#         result.append(1)
#     else:
#         result.append(0)
# print(*result)
