# Using slicing (creates new list)
arr = [1, 2, 3, 4, 5]
reversed_arr = arr[::-1]
print(reversed_arr)  # [5, 4, 3, 2, 1]

# Using reverse() method (modifies original list)
arr = [1, 2, 3, 4, 5]
arr.reverse()
print(arr)  # [5, 4, 3, 2, 1]

# Using reversed() function (returns iterator)
arr = [1, 2, 3, 4, 5]
reversed_arr = list(reversed(arr))
print(reversed_arr)  # [5, 4, 3, 2, 1]