jumlah_ruang = int(input())
zetsu = list(map(int, input().split()))

hasil = []
for i in range(jumlah_ruang):
    hasil.append(str(zetsu[i] * (i + 1)))

print(" ".join(hasil))