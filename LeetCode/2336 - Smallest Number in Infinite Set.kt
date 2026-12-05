class SmallestInfiniteSet() {

    private val sortedSet = TreeSet<Int>()
    private var counter = 1

    fun popSmallest(): Int {
        return if (sortedSet.isEmpty() || sortedSet.first() > counter) counter++
        else sortedSet.pollFirst()
    }

    fun addBack(num: Int) {
        if (num >= counter) return
        sortedSet.add(num)
    }
}

/**
 * Your SmallestInfiniteSet object will be instantiated and called as such:
 * var obj = SmallestInfiniteSet()
 * var param_1 = obj.popSmallest()
 * obj.addBack(num)
 */
