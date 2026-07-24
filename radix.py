def countingSort(A, length, pos):
	C = [0] * 10
	B = [0] * length
	i = 0
	j = 0
	for i in range(length):
		p = 0
		q = A[i]
		for j in range(1, pos + 1):
			p = q % 10
			q = q // 10
		C[p] += 1
	for i in range(1, 10):
		C[i] = C[i] + C[i - 1]
	j = length - 1
	while j >= 0:
		p = 0
		q = A[j]
		for i in range(1, pos + 1):
			p = q % 10
			q = q // 10
		B[C[p] - 1] = A[j]
		C[p] -= 1
		j -= 1
	for i in range(length):
		A[i] = B[i]

def printArray(a, length):
	for i in range(length):
		print(a[i], end="\t")
		print()

def radixSort(a, length):
	numlen = 0
	max_val = a[0]
	i = 0
	
	for i in range(1, length):
		if max_val < a[i]:
			max_val = a[i]
	while max_val != 0:
		numlen += 1
		max_val = max_val // 10

	for i in range(1, numlen + 1):
		countingSort(a, length, i)

def main():
	a = [213, 415, 225, 312, 821, 325, 287]
	length = len(a)
	printArray(a, length)
	radixSort(a, length)
	printArray(a, length)
main()
