n = int(input())
h = list(map(int, input().split()))
for i in range(n):
    if h[i] >= 270:
        print("Crash", i + 1)
        break
else:
    print("No crash")