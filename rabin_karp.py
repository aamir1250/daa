def matcher(T, s, m):
	print(f"Pattern found at index {s}: {T[s:s+m]}")

def rabinkarpalgo(T, P, q=101):
	n = len(T)
	m = len(P)
	p = 0
	t = 0

	for i in range(m):
		p = (p + int(P[i])) % q
		t = (t + int(T[i])) % q

	for s in range(n - m + 1):
		if p == t:
			matcher(T, s, m)

		if s < n - m:
			t = (t - int(T[s]) + int(T[s + m])) % q
			if t < 0:
				t += q

T = "1234512345"
P = "234"
rabinkarpalgo(T, P)

