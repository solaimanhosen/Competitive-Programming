def average(array):
    # your code goes here
    distinct_heights = set()
    for height in array:
        distinct_heights.add(height)
        
    return sum(distinct_heights) / len(distinct_heights)
