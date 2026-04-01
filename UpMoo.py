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

def leaf(n):
    if n is None:
        return 0

    if n.left is None and n.right is None:
        return n.data

    else:
        return leaf(n.left) + leaf(n.right)

print("TotalCost : <%d>" % (root.data + b.data + c.data + d.data + e.data + f.data + g.data))
print("FinalCost : <%d>" % ())
print("MaxCost : <%d>" %  (root.data + c.data + f.data + g.data))