from collections import OrderedDict

class LFUCache:

    def __init__(self, capacity: int):
        self.capacity = capacity
        self.min_freq = 0
        self.cache = {}
        self.freqKeyMap = defaultdict(OrderedDict)

    def get(self, key: int) -> int:
        if key not in self.cache:
            return -1

        value, freq = self.cache[key]
        del self.freqKeyMap[freq][key]
        if len(self.freqKeyMap[freq]) == 0:
            del self.freqKeyMap[freq]
            if freq == self.min_freq:
                self.min_freq += 1

        self.freqKeyMap[freq + 1][key] = None
        self.cache[key][1] = freq + 1

        return value

    def put(self, key: int, value: int) -> None:
        if self.capacity == 0:
            return

        if key in self.cache:
            self.cache[key][0] = value
            self.get(key)
            return

        if self.capacity == len(self.cache):
            removed_key = next(iter(self.freqKeyMap[self.min_freq]))
            del self.cache[removed_key]
            self.freqKeyMap[self.min_freq].pop(removed_key)
            if len(self.freqKeyMap[self.min_freq]) == 0:
                del self.freqKeyMap[self.min_freq]

        self.min_freq = 1
        self.cache[key] = [value, 1]
        self.freqKeyMap[self.min_freq][key] = None

# Your LFUCache object will be instantiated and called as such:
# obj = LFUCache(capacity)
# param_1 = obj.get(key)
# obj.put(key,value)
