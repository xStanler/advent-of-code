with open("input.txt", 'r') as file:
    games = [line.strip() for line in file]

sumarry = 0
powerSum = 0
for game in games:
    r, g, b = 0, 0, 0
    number, rest = game.split(':')
    draws = rest.split(';')
    
    for draw in draws:
        cubes = draw.split(',')

        for cube in cubes:
            num, color = cube.split() 
            num = int(num)

            if color == 'red' and num > r:
                r = num
            elif color == 'green' and num > g:
                g = num
            elif color == 'blue' and num > b:
                b = num

    if r < 13 and g < 14 and b < 15:
        sumarry += int(number.split()[1])
    
    power = r*g*b
    powerSum += power

print('Sum -> ', sumarry)
print('Sum of powers -> ', powerSum)
