class TNode:
    def __init__(self, data, left, right):
        self.data = data
        self.left = left
        self.right = right

def preorder(n):
    if n is None:
        return
    print(n.data, end = " ")
    preorder(n.left)
    preorder(n.right)

def inorder(n):
    if n is None:
        return
    inorder(n.left)
    print(n.data, end = " ")
    inorder(n.right)

def postorder(n):
    if n is None:
        return
    postorder(n.left)
    postorder(n.right)
    print(n.data, end = " ")

if __name__ == "__main__":
    F = TNode(25, None, None)
    D = TNode(4, None, None)
    E = TNode(17, None, None)
    C = TNode(20, E, F)
    B = TNode(8, D, None)
    A = TNode(15, B, C)

    print("%d, %d, %d" % (A.data, B.data, C.data), end = " ")
    print()

    print("단말 노드의 합계 : %d |" % (D.data + E.data + F.data), end = " ")
    preorder(A)
    print()

    print("16보다 큰 데이터의는 %d, %d, %d 입니다. |" % (E.data, C.data, F.data), end = " ")
    inorder(A)
    print()

    print("전체 노드의 개수 %d개 |" % (6), end = " ")
    postorder(A)
    print()