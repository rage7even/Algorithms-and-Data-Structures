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

s = input()
if len(s) % 2 != 0:
    print("No")
else:
    st = Stack()
    for c in s:
        if (not st.is_empty()) and st.top() == c:
            st.pop()
        else:
            st.push(c)
    if st.is_empty():
        print("YES")
    else:
        print("NO")
