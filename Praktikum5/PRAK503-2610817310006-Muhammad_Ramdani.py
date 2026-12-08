def maksimal(a, b):
	return a if a > b else b

def minimal(a, b):
	return a if a < b else b

bilangan = int(input())
nilai = list(map(int, input().split()))

maks = nilai[0]
minim = nilai[0]

for angka in nilai[1:bilangan]:
	maks = maksimal(maks, angka)
	minim = minimal(minim, angka)

print(maks, minim)