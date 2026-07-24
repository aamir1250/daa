class BST:
	def __init__(self):
		self.root = None
	class node:
		def __init__(self,data):
			self.left = None
			self.data = data
			self.right = None
	def create_tree(self,no_of_nodes):
		for i in range(0,no_of_nodes):
			data = int(input('enter node data'))
			if i == 0:
				self.root = self.node(data)
			else:
				temp = self.root
				p = self.root
				while temp != None:
					p = temp
					if data < temp.data:
						temp = temp.left
					else:
						temp = temp.right
				if data < p.data:
					p.left = self.node(data)
				else:
					p.right = self.node(data)
	def level_order(self):
		if self.root is None:
			print("Tree is empty")
			return
        
		queue = [(self.root, 0)]
		current_level = 0
		print(f"Level {current_level}: ", end="")
		while queue:
			node, level = queue.pop(0)

			if level > current_level:
				current_level = level
				print(f"\nLevel {current_level}: ", end="")
			print(node.data, end=" ")
			if node.left:
				queue.append((node.left, level + 1))
			if node.right:
				queue.append((node.right, level + 1))
b = BST()
count = int(input("How many nodes? "))
b.create_tree(count)

print("preorder:",,preorder(b.root))
