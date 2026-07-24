def counting_sort(arr, max_val):
	count = [0] * (max_val + 1)
	for num in arr:
		count[num] += 1
	for i in range(1, len(count)):
		count[i] += count[i - 1]
		output = [0] * len(arr)
	for num in reversed(arr):
		output[count[num] - 1] = num
		count[num] -= 1
	return output
list1 = [3, 2, 4, 5, 2, 4, 1, 0, 5]
sorted_list = counting_sort(list1, max_val=5)
print("Original:", list1)
print("Sorted  :", sorted_list)
