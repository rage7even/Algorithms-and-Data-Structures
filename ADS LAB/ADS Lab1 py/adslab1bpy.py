class Stack:
    def __init__(self):
        self.items = []
    def push(self, item):
        self.items.append(item)
    def pop(self):
        if not self.is_empty():
            return self.items.pop()
        return None
    def top(self):
        if not self.is_empty():
            return self.items[-1]
        return None
    def is_empty(self):
        return len(self.items) == 0
    def size(self):
        return len(self.items)

n = int(input())
a =list(map(int, input().split()))
s = Stack()
b = [0]*n

for i in range(n):
    while not s.is_empty() and s.top() > a[i]:
        s.pop()
    if not s.is_empty():
        b[i] = s.top()
    else:
        b[i] = -1
    s.push(a[i])
print(' '.join(map(str,b)))
