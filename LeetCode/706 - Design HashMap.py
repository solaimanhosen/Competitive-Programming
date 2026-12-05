class Node(object):
    def __init__(self, key, val):
        self.key = key
        self.val = val
        self.next = None

class Bucket(object):
    def __init__(self):
        self.head = None

    def add(self, key, value):
        if not self.head:
            self.head = Node(key, value)
            return

        currNode = self.head
        prevNode = None
        while currNode:
            if key == currNode.key:
                currNode.val = value
                return

            prevNode = currNode
            currNode = currNode.next

        newNode = Node(key, value)
        prevNode.next = newNode

    def remove(self, key):
        if not self.head:
            return

        if self.head.key == key:
            self.head = self.head.next
            return

        currNode = self.head
        while currNode and currNode.next:
            if currNode.next.key == key:
                currNode.next = currNode.next.next
                break

            currNode = currNode.next

    def get(self, key):
        if not self.head:
            return None

        currNode = self.head
        while currNode:
            # print(f"key: {currNode.key}, value: {currNode.val}")
            if currNode.key == key:
                return currNode.val
            currNode = currNode.next

        return None

class MyHashMap:
    def __init__(self):
        self.size = 1000
        self.buckets = [Bucket() for _ in range(self.size)]

    def __hash(self, key):
        return key % self.size

    def put(self, key: int, value: int) -> None:
        bucket = self.__hash(key)
        self.buckets[bucket].add(key, value)

    def get(self, key: int) -> int:
        bucket = self.__hash(key)
        ret = self.buckets[bucket].get(key)

        return -1 if ret == None else ret

    def remove(self, key: int) -> None:
        bucket = self.__hash(key)
        self.buckets[bucket].remove(key)

# Your MyHashMap object will be instantiated and called as such:
# obj = MyHashMap()
# obj.put(key,value)
# param_2 = obj.get(key)
# obj.remove(key)
