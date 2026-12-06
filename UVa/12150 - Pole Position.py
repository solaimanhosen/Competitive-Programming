if __name__ == "__main__":
    while True:
        cars = int(input())
        if not cars:
            break

        curr_order = []
        for pos in range(cars):
            c, p = map(int, input().strip().split())
            curr_order.append((c, p))

        initial_order = [0] * cars
        is_valid = True
        for pos, (c, p) in enumerate(curr_order):
            initial_pos = pos + p
            if initial_pos < 0 or initial_pos >= cars or initial_order[p + pos]:
                is_valid = False
                break

            initial_order[pos + p] = c

        if is_valid:
            print(*initial_order)
        else:
            print(-1)
