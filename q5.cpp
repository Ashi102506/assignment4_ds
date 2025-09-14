print("(a) Stack using Two Queues:")

class StackTwoQueues:
    def __init__(self):
        self.q1 = []
        self.q2 = []

    def push(self, x):
        self.q2.append(x)
        while self.q1:
            self.q2.append(self.q1.pop(0))
        self.q1, self.q2 = self.q2, self.q1

    def pop(self):
        if not self.q1:
            return None
        return self.q1.pop(0)

    def display(self):
        print("Stack:", self.q1)

stack1 = StackTwoQueues()
stack1.push(1)
stack1.push(2)
stack1.push(3)
stack1.display()
print("Popped:", stack1.pop())
stack1.display()

print("\n(b) Stack using One Queue:")

class StackOneQueue:
    def __init__(self):
        self.q = []

    def push(self, x):
        size = len(self.q)
        self.q.append(x)
        for i in range(size):
            self.q.append(self.q.pop(0))

    def pop(self):
        if not self.q:
            return None
        return self.q.pop(0)

    def display(self):
        print("Stack:", self.q)

stack2 = StackOneQueue()
stack2.push(1)
stack2.push(2)
stack2.push(3)
stack2.display()
print("Popped:", stack2.pop())
stack2.display()