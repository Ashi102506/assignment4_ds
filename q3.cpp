arr = [4, 7, 11, 20, 5, 9]
print("Input:", arr)

n = len(arr)
half = n // 2

first_half = arr[:half]
second_half = arr[half:]

result = []
for i in range(half):
    result.append(second_half[i])
    result.append(first_half[i])

print("Output:", result)