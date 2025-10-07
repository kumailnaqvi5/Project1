
num = int(input("Enter 4-digit number"))

digit1 = num // 1000
digit2 = (num // 100) % 10
digit3 = (num // 10) % 10
digit4 = num % 10


reversed_num = digit4 * 1000 + digit3 * 100 + digit2 * 10 + digit1


print(reversed_num)
