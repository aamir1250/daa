def selection_sort(a):
	for i in range(len(a)-1):
		min_idx = i
		for j in range(i+1, len(a)):
			if a[j] < a[min_idx]:
				min_idx = j
		a[i], a[min_idx] = a[min_idx], a[i]

a = [5, 2, 8, 1, 3]
selection_sort(a)
print(a)

