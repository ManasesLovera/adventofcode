list = []

with open("input.txt") as f:
    list = [int(line.strip()) for line in f]

map = {}

for number in list:
    if number in map:
        map[number] = map[number] + 1
    else:
        map[number] = 1


sorted_by_freq = dict(sorted(map.items(), key=lambda item: item[1], reverse=False))

print(sorted_by_freq)

values = [*sorted_by_freq.keys()]
print(values)


result = values[0] * values[1] * values[2]

print(f"Result is: {result}")
