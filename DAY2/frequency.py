l = [1,2,2,1,1,3]

freq = {}

# count frequency
for i in l:
    if i in freq:
        freq[i] += 1
    else:
        freq[i] = 1

# check uniqueness
values = list(freq.values())

if len(values) == len(set(values)):
    print(True)
else:
    print(False)