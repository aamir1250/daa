def countingsort(A,B,k):
	C=[]
	for i in range(0,k+1):
		C.append(0)
	for j in range(0,len(A)):
		C[A[j]]=C[A[j]]+1
	for i in range(1,k+1):
		C[i]=C[i]+C[i-1]
	j=len(A)-1
	while j>=0:
		B[C[A[j]]-1]=A[j]
		C[A[j]]=C[A[j]]-1
		j=j-1
list1=[3,2,4,5,2,4,1,0,5]
list2=list([0,0,0,0,0,0,0,0,0])
print(list1)
countingsort(list1,list2,5)
print(list2)
