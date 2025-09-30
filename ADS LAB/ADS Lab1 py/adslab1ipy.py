from queue import Queue

n, s = int(input()), input()
sk, kt = Queue(), Queue()

for i in range(n):
    if s[i] == 'S':
        sk.put(i)
    else:
        kt.put(i)

while ((not sk.empty()) and (not kt.empty())):
    iS = sk.get()
    iK = kt.get()
    if iS < iK:
        sk.put(n + iS)
    else:
        kt.put(n + iK)

if sk.empty():
    print("KATSURAGI")
else:
    print("SAKAYANAGI")

