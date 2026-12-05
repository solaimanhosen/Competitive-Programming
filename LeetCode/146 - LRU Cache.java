class LRUCache {
    private static class LinkedListNode {
        public Integer key;
        public Integer value;
        public LinkedListNode prev;
        public LinkedListNode next;

        public LinkedListNode(Integer key, Integer value) {
            this.key = key;
            this.value = value;
            prev = next = null;
        }
    }

    private static class LinkedList {
        private LinkedListNode head;
        private LinkedListNode tail;

        public LinkedList() {
            head = tail = null;
        }

        private LinkedListNode add(Integer key, Integer value) {
            return add(new LinkedListNode(key, value));
        }

        private LinkedListNode add(LinkedListNode node) {
            if (head == null && tail == null) {
                head = tail = node;
            } else {
                node.next = head;
                head.prev = node;
                head = node;
            }

            return node;
        }

        public void remove(LinkedListNode node) {
            if (head == node) {
                head = head.next;
                if (tail == node) tail = null;
                return;
            }

            if (node == tail) {
                tail = tail.prev;
                tail.next = null;
                node.prev = node.next = null;
                return;
            }

            node.prev.next = node.next;
            if (node.next != null) node.next.prev = node.prev;
            node.prev = node.next = null;
        }

        public LinkedListNode removeLast() {
            LinkedListNode ret = null;
            if (head == tail) {
                ret = head;
                head = tail = null;
                ret.next = ret.prev = null;
                return ret;
            }
            ret = tail;
            tail = tail.prev;
            tail.next = null;
            ret.next = ret.prev = null;
            return ret;
        }

        public void moveToFirst(LinkedListNode node) {
            remove(node);
            add(node);
        }

        public LinkedListNode first() {
            return head;
        }

        public LinkedListNode last() {
            return tail;
        }
    }

    private HashMap<Integer, LinkedListNode> keyListNode;
    private LinkedList nodeList;
    private Integer mCapacity;

    public LRUCache(int capacity) {
        mCapacity = capacity;
        nodeList = new LinkedList();
        keyListNode = new HashMap<>();
    }

    public int get(int key) {
        if (keyListNode.containsKey(key)) {
            LinkedListNode node = keyListNode.get(key);
            nodeList.moveToFirst(node);

            return node.value;
        }

        return -1;
    }

    public void put(int key, int value) {
        if (keyListNode.containsKey(key)) {
            LinkedListNode node = keyListNode.get(key);
            node.value = value;
            nodeList.moveToFirst(node);

            return;
        }

        if (keyListNode.size() >= mCapacity) {
            LinkedListNode node = nodeList.removeLast();
            keyListNode.remove(node.key);
        }

        LinkedListNode node = nodeList.add(key, value);
        keyListNode.put(key, node);
        return;
    }
}
