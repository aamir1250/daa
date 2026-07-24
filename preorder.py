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
def preorder(root):
	if not root:
		return[]
	stack=[root]
	result=[]
	while stack:
		node=stack.pop()
		result.append(node.data)
		if node.right:
			stack.append(node.right)
		if node.left:
			stack.append(node.left)
	return result
def inorder(root):
	result=[]
	stack=[]
	current = root
	while True:
		if current:
			stack.append(current)
			current = current.left
		elif stack:
			current = stack.pop()
			result.append(current.data)
			current = current.right
		else:
			break
	return result
def postorder(root):
	if not root:
		return []
	stack = [root]
	result = []
	while stack:
		node = stack.pop()
		result.insert(0, node.data)
		if node.left:
			stack.append(node.left)
		if node.right:
			stack.append(node.right)
	return result

b = BST()
count = int(input("How many nodes? "))
b.create_tree(count)

print("preorder:",preorder(b.root))
print("Inorder:", inorder(b.root))
print("Postorder:", postorder(b.root))
