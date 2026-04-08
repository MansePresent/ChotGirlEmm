class TNode:
    def __init__(self, data, left, right):
        self.data = data
        self.left = left
        self.right = right

def postorder(n):
    if n is None:
        return
    postorder(n.left)
    postorder(n.right)
    print(n.data, end = " ")

if __name__ == "__main__":

    i = TNode(2, None, None)
    h = TNode(10, None, None)
    g = TNode(4, None, None)
    f = TNode(8, None, None)
    d = TNode(6, None, None)
    e = TNode("+", h, i)
    b = TNode("*", d, e)
    c = TNode("+", f, g)
    root = TNode("-", b, c)

print("후위 순회 출력 값: ")
postorder(root)
print()
print("수식 계산 결과: %d" % ((d.data * (h.data + i.data)) - (f.data + g.data)))