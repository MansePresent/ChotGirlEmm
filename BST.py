class TNode:
    def __init__(self, data, left, right):
        self.data = data
        self.left = left
        self.right = right

def inorder(n):
    if n is None:
        return
    
    inorder(n.left)

    print(n.data, end = " ")

    inorder(n.right)

def search_iter(node, key):
    while node is not None:
        
        if key == node.data:
            return node
            
        elif key < node.data:
            node = node.left
            
        else:
            node = node.right
            
    return None

def search_rec(node, key):
    if node is None or node.data == key:
        return node

    if key < node.data:
        return search_rec(node.left, key)

    return search_rec(node.right, key)

def insert_node(node, key):
    if node is None:
        return node

    if key < node.data:
        node.left = insert_node(node.left, key)        

    elif key > node.data:
        node.right = insert_node(node.right, key)        

    return node

def get_min_node(node):
    current = node

    while current.left is not None:
        current = current.left

    return current

def delete_node(root, key):
    if root is None:
        return None 

    if key < root.data:
        root.left = delete_node(root.left, key)

    elif key > root.data:
        root.right = delete_node(root.right, key)

    else:
        if root.left is None:
            temp = root.right 

            root = None

            return temp       
            
        elif root.right is None:
            temp = root.left 

            root = None       

            return temp       
        
        temp = get_min_node(root.right)

        root.data = temp.data 

        root.right = delete_node(root.right, temp.data)
        
    return root

if __name__ == "__main__":
	root = None
	while True:
	    print("\\n=== 이진탐색트리(BST) 테스트 메뉴 ===")
	    print("1. 데이터 삽입")
	    print("2. 데이터 탐색")
	    print("3. 데이터 삭제")
	    print("4. 현재 트리 출력 (중위 순회)")
	    print("0. 프로그램 종료")
	    choice = input("메뉴를 선택하세요: ")
	
	    if choice == '1':
	        val = int(input("삽입할 숫자를 입력하세요: "))
	        root = insert_node(root, val)
	        print(f"[{val}] 삽입 완료!")
	
	    elif choice == '2':
	        val = int(input("탐색할 숫자를 입력하세요: "))
	        if search_rec(root, val):
	            print(f"탐색 성공! 트리에 [{val}]이(가) 존재합니다.")
	        else:
	            print(f"탐색 실패! 트리에 [{val}]이(가) 없습니다.")
	
	    elif choice == '3':
	        val = int(input("삭제할 숫자를 입력하세요: "))
	        if search_rec(root, val):
	            root = delete_node(root, val)
	            print(f"[{val}] 삭제 완료!")
	        else:
	            print(f"[{val}]이(가) 트리에 존재하지 않아 삭제할 수 없습니다.")
	
	    elif choice == '4':
	        print("현재 트리 (오름차순): ", end="")
	        if root is None:
	            print("트리가 비어있습니다.")
	        else:
	            inorder(root)
	            print()
	
	    elif choice == '0':
	        print("프로그램을 종료합니다.")
	        break
	
	    else:
	        print("잘못된 입력입니다. 다시 선택해주세요.")