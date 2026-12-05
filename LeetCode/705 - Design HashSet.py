class Node(object):
    def __init__(self, val):
        self.val = val
        self.next = None

class Bucket(object):
    def __init__(self):
        self.head = None

    def add(self, key):
        if not self.head:
            self.head = Node(key)
            return

        newNode = Node(key)
        newNode.next = self.head
        self.head = newNode

    def remove(self, key):
        if self.head.val == key:
            self.head = self.head.next
            return

        currNode = self.head
        while currNode and currNode.next:
            if currNode.next.val == key:
                currNode.next = currNode.next.next
                break

            currNode = currNode.next

    def contains(self, key):
        if not self.head:
            return False

        currNode = self.head
        while currNode:
            if currNode.val == key:
                return True
            currNode = currNode.next

        return False

class MyHashSet:

    def __init__(self):
        self.size = 1000
        self.buckets = [Bucket() for _ in range(self.size)]

    def __hash(self, key):
        return key % self.size

    def add(self, key: int) -> None:
        if self.contains(key):
            return

        bucket = self.__hash(key)
        self.buckets[bucket].add(key)

    def remove(self, key: int) -> None:
        if not self.contains(key):
            return

        bucket = self.__hash(key)
        self.buckets[bucket].remove(key)

    def contains(self, key: int) -> bool:
        bucket = self.__hash(key)
        return self.buckets[bucket].contains(key)

# Your MyHashSet object will be instantiated and called as such:
# obj = MyHashSet()
# obj.add(key)
# obj.remove(key)
# param_3 = obj.contains(key)
