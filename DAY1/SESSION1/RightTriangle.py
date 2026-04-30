n = int(input("Enter the number of lines: "))
num = 1

for i in range(n):
    for j in range(i+1):
        print(num, end=" ")
        num += 1
    print()