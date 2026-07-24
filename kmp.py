def compute_prefix_function(P):
	m = len(P)
	pie = [0] * m
	k = 0
	for q in range(1, m):
		while k > 0 and P[k] != P[q]:
			k = pie[k - 1]
		if P[k] == P[q]:
			k += 1
		pie[q] = k
	return pie

pattern = "ababaca"
result = compute_prefix_function(pattern)
print("Pattern:", pattern)
print("Prefix table (pie):", result)

