def naive_string_matching(str,ptr):
	n=len(str)
	m=len(ptr)
	for i in range(0,n-m+1):
		if ptr[0]==str[i]:
			j=1
			while j<m and ptr[j]==str[i+j]:
				j=j+1
			if j==m:
				return i
	return -1

str="today is convocation for year 2025 at integral university"
pattern="today"
result=naive_string_matching(str,pattern)
if result >= 0:
	print(f"{pattern} found at {result}")
else:
	print("pattern not found")
