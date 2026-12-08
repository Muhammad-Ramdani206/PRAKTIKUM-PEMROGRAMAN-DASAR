data = input().split()
a = int(data[0])
b = int(data[1])

if a > b:
	sementara = a
	a = b
	b = sementara

print(a, b)