class TNode:
    def __init__(self, data, left, right):
        self.data = data
        self.left = left
        self.right = right

if __name__ == "__main__":
    SOS = TNode(40, None, None)
    SOM = TNode(35, None, None)
    SOF = TNode(20, SOS, None)
    SOI = TNode(15, SOM, None)
    NS = TNode(10, SOF, SOI)

    AEV = int(input())

    SOS.data += AEV

    print(NS.data)
    print(SOF.data)
    print(SOS.data)

    FAT = NS.data + SOF.data + SOS.data

    print(FAT)