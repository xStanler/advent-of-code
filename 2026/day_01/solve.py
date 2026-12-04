import sys
from collections import Counter
from math import prod

ids = [int(line) for line in open(sys.argv[1]) if line.strip()]
top3 = Counter(ids).most_common(3)
print(top3)
print(prod(id_ for id_, _ in top3))
