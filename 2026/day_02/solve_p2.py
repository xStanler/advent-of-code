import sys

with open(sys.argv[1]) as line:
    program = line.readline().strip()


waypoints = "roygbv"
translate = {
        "r" : 0,
        "o" : 1,
        "y" : 2,
        "g" : 3,
        "b" : 4,
        "v" : 5,
        }

program = list(map(lambda x: 6 if x == "r" else translate[x], list(program)))

program.sort()
program.reverse()

program = "".join(list(map(lambda x: waypoints[x%6], list(program))))

i = 0
path = 0

for ch in program:
    dist = (translate[ch] - i + 6)%6
    if waypoints[i] == ch:
        dist = 6

    path += dist
    i = (i + dist) % 6

print(path)
