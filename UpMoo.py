class TNode:
    def __init__(self, data, left, right):
        self.data = data
        self.left = left
        self.right = right

if __name__ == "__main__":

    g = TNode(70, None, None)
    f = TNode(60, None, g)
    d = TNode(50, None, None)
    e = TNode(40, None, None)
    b = TNode(20, d, e)
    c = TNode(30, f, None)
    root = TNode(10, b, c)

def TotalCost(node):
    if not node:
        return 0
    return node.data + TotalCost(node.left) + TotalCost(node.right)

def FinalCost(node):
    if not node:
        return 0
    
    if not node.left and not node.right:
        return node.data
    
    return FinalCost(node.left) + FinalCost(node.right)

def MaxCost(node):
    if not node:
        return 0
    
    if not node.left and not node.right:
        return node.data
    
    left = MaxCost(node.left) if node.left else 0
    right = MaxCost(node.right) if node.right else 0
    
    return node.data + max(left, right)

print("TotalCost : <%d>" % (TotalCost(root)))
print("FinalCost : <%d>" % (FinalCost(root)))
print("MaxCost : <%d>" %  (MaxCost(root)))