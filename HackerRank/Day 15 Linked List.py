

    def insert(self,head,data): 
    #Complete this method
        if not head:
            return Node(data)
        current = head
        while current.next:
            current = current.next
        current.next = Node(data)
        return head
