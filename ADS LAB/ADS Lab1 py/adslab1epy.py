from collections import deque
boris_cards = list(map(int, input().split()))
nursik_cards = list(map(int, input().split()))
boris = deque(boris_cards)
nursik = deque(nursik_cards)

moves = 0
while len(boris) != 0 and len(nursik) != 0 and moves < 1000000:
    b = boris[0]
    n = nursik[0]
    boris.popleft()
    nursik.popleft()

    if b == 0 and n == 9:
        boris.append(b)
        boris.append(n)
    elif b == 9 and n == 0:
        nursik.append(b)
        nursik.append(n)
    elif b > n:
        boris.append(b)
        boris.append(n)
    else:
        nursik.append(b)
        nursik.append(n)

    moves += 1
if len(boris) == 0:
    print("Nursik ",moves)
elif len(nursik) == 0:
    print("Boris ", moves)
else:
    print("blin nichya")
