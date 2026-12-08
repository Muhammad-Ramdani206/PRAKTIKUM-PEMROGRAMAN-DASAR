n = int(input())

matriks_a = []
matriks_b = []

print("Matriks A")
for i in range(n):
    matriks_a.append(list(map(int, input().split())))

print("Matriks B")
for i in range(n):
    matriks_b.append(list(map(int, input().split())))

hasil = [[0] * n for i in range(n)]

for i in range(n):
    for j in range(n):
        for k in range(n):
            hasil[i][j] += matriks_a[i][k] * matriks_b[k][j]

print("Matriks AXB")
for baris in hasil:
    print(*baris)