class SimpleQueue:
    def __init__(self):
        self.queue = []

    def enqueue(self, item):
        self.queue.append(item)

    def dequeue(self):
        if self.isEmpty():
            return None
        return self.queue.pop(0)

    def isEmpty(self):
        return len(self.queue) == 0

    def isFull(self):
        return False

    def display(self):
        print("Queue:", self.queue)

    def peek(self):
        if self.isEmpty():
            return None
        return self.queue[0]

q = SimpleQueue()

while True:
    print("\nSimple Queue Operations:")
    print("1. Enqueue")
    print("2. Dequeue")
    print("3. Check if Empty")
    print("4. Check if Full")
    print("5. Display")
    print("6. Peek")
    print("7. Exit")

    choice = int(input("Enter choice: "))

    if choice == 1:
        item = input("Enter item to enqueue: ")
        q.enqueue(item)
        print("Item enqueued successfully")
    elif choice == 2:
        item = q.dequeue()
        if item:
            print("Dequeued:", item)
        else:
            print("Queue is empty")
    elif choice == 3:
        print("Empty:", q.isEmpty())
    elif choice == 4:
        print("Full:", q.isFull())
    elif choice == 5:
        q.display()
    elif choice == 6:
        item = q.peek()
        if item:
            print("Front item:", item)
        else:
            print("Queue is empty")
    elif choice == 7:
        break
    else:
        print("Invalid choice")