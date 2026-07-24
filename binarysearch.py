def binary_search(a, key):
	low, high = 0, len(a) - 1
	while low <= high:
		mid = (low + high) // 2
		if a[mid] == key:
			return mid
		elif a[mid] < key:
			low = mid + 1
		else:
			high = mid - 1
	return -1

arr = [10, 20, 30, 40, 50]
key = int(input("Enter number to search: "))
pos = binary_search(arr, key)
if pos != -1:
	print("Element found at index", pos)
else:
	print("Element not found")
