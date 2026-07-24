class Graph:
	def __init__(self, n):
		self.graph = [0] * (n + 1)
	def create_graph(self):
		i = 1
		while i < len(self.graph):
			no_of_vertex = int(input(f"number of vertices at{i}th vertex"))
			temp = []
			j = 0
			while j < no_of_vertex:
				vertex_no = int(input(f"  enter connected vertex number: "))
				temp.append(vertex_no)
				j = j + 1
			self.graph[i] = temp
			i = i + 1
		return self.graph
class GraphAlgos:
	def __init__(self):
		pass

	def depth_first_search(self, g, s):
		stack = []
		traversed = []
		visited = set()
		stack.append(s)
		visited.add(s)
		while len(stack) != 0:
			u = stack.pop()
			for x in g[u]:
				if x not in traversed and x not in stack:
					stack.append(x)
			traversed.append(u)
		print("DFS Traversal Order: ")
		for vertex in traversed:
			print(vertex, end=" ")
		print()


obj = Graph(5)
graph = obj.create_graph()
print("Graph:", graph)

algo = GraphAlgos()
start_vertex = int(input("Enter start vertex for DFS: "))
algo.depth_first_search(graph, start_vertex)
