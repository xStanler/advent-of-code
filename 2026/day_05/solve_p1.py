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

ans = []

for b1 in data:
    for b2 in data:
        for b3 in data:
            # print(f"{b1} - {b2} - {b3}", end=" ")
            tmp = 0
            tmp = calculate(tmp, b1)
            tmp = calculate(tmp, b2)
            tmp = calculate(tmp, b3)
            # print(tmp)
            if not tmp in ans:
                ans.append(tmp)

print(sum(ans))
