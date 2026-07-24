class GraphAlgo:
	def__init__(self):
		pass
	def dfs(self,graph,vertex):
		traversed=[]
		stack=[]
		stack.append(vertex)
		while len(stack)!=0:
			v=stack.pop()
			if v not traversed:
				traversed.append(v)
			for element in graph[v]:
				if element not in traversed:
					stack.append(element)
					break
		for ve in traversed:
			print(ve,end=' ')
		print()
