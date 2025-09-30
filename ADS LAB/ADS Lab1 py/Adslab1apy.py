from collections import deque
n = int(input())
for i in range(n):
    a = int(input())
    rf_dq = deque()
    for j in range(a,0,-1):
        rf_dq.appendleft(j)
        if len(rf_dq) == 1:
            continue
        b = j
        while b > 0:
            elem = rf_dq[-1]
            rf_dq.pop()
            rf_dq.appendleft(elem)
            b -= 1
    print(*rf_dq)
    #print(" ".join(map(str,rf_dq)))
