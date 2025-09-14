s = input("Enter string: ")

count = {}
queue = []

for char in s:
    if char in count:
        count[char] += 1
    else:
        count[char] = 1
        queue.append(char)

    while queue and count[queue[0]] > 1:
        queue.pop(0)

    if queue:
        print(f"First non-repeating: {queue[0]}")
    else:
        print("First non-repeating: -1")