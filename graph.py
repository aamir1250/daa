class Graph:
	def __init__(self,n):
		self.graph=[0]*(n+1)

	def create_graph(self):
		i = 1
		while i<len(self.graph):
			no_of_vertex = int(input(f"number of vertices at{i}th vertex"))
			temp = []
			j=0
			while j<no_of_vertex:
				vertex_no =int(input(f"  enter connected vertex number: "))
				temp.append(vertex_no)
				j = j+1
			self.graph[i] = temp
			i = i+1
		return self.graph

class GraphAlgos:
	def __init__(self):
		pass
	def breadth_first_search(self,g,s):
		queue=[]
		traversed=[]
		visited = set()
		queue.append(s)
		visited.add(s)
		while len(queue)!=0:
			u=queue.pop(0)
			for x in g[u]:
				if x not in traversed and x not in queue:
					queue.append(x)
			traversed.append(u)
		for vertex in traversed:
			print(vertex)
		print("BFS Traversal Order: ")
		for vertex in traversed:
			print(vertex, end=" ")
		print()


obj = Graph(3)
graph = obj.create_graph()
print("Graph:", graph)

algo = GraphAlgos()
start_vertex = int(input("Enter start vertex for BFS: "))
algo.breadth_first_search(graph, start_vertex)
