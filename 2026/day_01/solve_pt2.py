import sys
from collections import Counter
from math import prod

ids = [int(line) for line in open(sys.argv[1]) if line.strip()]
counts = Counter(ids)
bottom3 = sorted(counts.items(), key=lambda kv: kv[1])[:3]
print(bottom3)
print(prod(id_ for id_, _ in bottom3))
