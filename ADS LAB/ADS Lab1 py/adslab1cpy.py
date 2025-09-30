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

s1, s2 = input().split()
st1, st2 = Stack(), Stack()
for c in s1:
    if c == '#' and (not st1.is_empty()):
        st1.pop()
    elif c != '#':
        st1.push(c)
for c in s2:
    if c == '#' and (not st2.is_empty()):
        st2.pop()
    elif c != '#':
        st2.push(c)
if st1.items == st2.items:
    print("Yes")
else:
    print("No")
