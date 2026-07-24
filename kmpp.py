def compute_prefix(P,m):
	pie=[0]*m;
	k=0
	for q in range(1,m):
		while k>0 and P[k] != P[q]:
			k=pie[k-1]
		if P[k]==P[q]:
			k = k+1
		pie[q]=k
	return pie
def kmp_matcher(T,P,n,m):
	pie=compute_prefix(P,m)
	q=0
	for i in range(n):
		while q>0 and P[q] != T[i]:
			q=pie[q-1]
		if P[q]==T[i]:
			q=q+1
		if q==m:
			print("pattern occured at: ",i-m+1)
			q=pie[q-1]

text="ftytfvuftrdgyftyffyyffyyuygyuguffyy"
pattern="ffyy"
kmp_matcher(text,pattern,len(text),len(pattern))
