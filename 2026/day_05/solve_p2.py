from collections import deque

with open("input.txt") as file:
    data = file.readline().strip().split(" ")


data = list(map(lambda x: x[1:-1], data))

def calculate(ans: int, btn: str) -> int:
   
    if btn == "oct":
        ans = int(oct(ans)[2::])
    elif btn == "bksp":
        if ans < 10:
            return 0
        ans = int(str(ans)[:-1])
    elif btn.isdigit():
        ans = int(str(ans) + btn)
    elif '*' in btn:
        ans *= int(btn[1])
    elif '/' in btn:
        ans //= int(btn[1])
    elif "->" in btn:
        ans = int(str(ans).replace(btn[0], btn[-1]))

    return ans

seen = {0}
queue = deque([0])

while queue:
    x = queue.popleft()
    for btn in data:
        y = calculate(x, btn)

        if y > 9999:
            y = x
        if y not in seen:
            seen.add(y)
            queue.append(y)

print(sum(seen))
