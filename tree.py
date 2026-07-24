class Node:
	def __init__(self,data):
		self.left=None
		self.data=data
		self.right=None
root = Node(50)
root.left = Node(40)
root.right = Node(70)
root.left.left = Node(30)
root.left.right = Node(45)
root.right.left = Node(60)
root.right.right = Node(80)

def preorder(root):
	if root:
		print(root.data, end= " ")
		preorder(root.left)
		preorder(root.right)
print("preorder Transversal:")
preorder(root)

class BST:
	def __init__(self,root_data):
		self.root = self.Node(root_data)
	class Node:
		def __init__(self.data):
			self.left = None
			self.data = data
			self.right = None
	def createTree(self):
		return self.root
bst = BST(50)
root = bst.createTree()
print(root.data)
