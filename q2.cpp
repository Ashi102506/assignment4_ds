class CircularQueue:
    def __init__(self, size):
        self.size = size
        self.queue = [0] * size
        self.front = -1
        self.rear = -1
        self.count = 0

    def enqueue(self, item):
        if self.count == self.size:
            print("Queue is full")
            return
        if self.front == -1:
            self.front = 0
        self.rear = (self.rear + 1) % self.size
        self.queue[self.rear] = item
        self.count += 1

    def dequeue(self):
        if self.count == 0:
            print("Queue is empty")
            return None
        item = self.queue[self.front]
        self.front = (self.front + 1) % self.size
        self.count -= 1
        return item

    def isEmpty(self):
        return self.count == 0

    def isFull(self):
        return self.count == self.size

    def display(self):
        if self.count == 0:
            print("Queue is empty")
        else:
            print("Queue:", end=" ")
            for i in range(self.count):
                index = (self.front + i) % self.size
                print(self.queue[index], end=" ")
            print()

    def peek(self):
        if self.count == 0:
            print("Queue is empty")
            return None
        return self.queue[self.front]

size = int(input("Enter size of queue: "))
q = CircularQueue(size)

while True:
    print("\n1. Enqueue")
    print("2. Dequeue")
    print("3. isEmpty")
    print("4. isFull")
    print("5. Display")
    print("6. Peek")
    print("7. Exit")

    ch = int(input("Enter choice: "))

    if ch == 1:
        x = input("Enter element: ")
        q.enqueue(x)
    elif ch == 2:
        x = q.dequeue()
        if x:
            print("Removed:", x)
    elif ch == 3:
        print(q.isEmpty())
    elif ch == 4:
        print(q.isFull())
    elif ch == 5:
        q.display()
    elif ch == 6:
        x = q.peek()
        if x:
            print("Front:", x)
    elif ch == 7:
        break