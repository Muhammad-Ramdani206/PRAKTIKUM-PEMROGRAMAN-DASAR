baris, kolom = map(int, input().split())

angka = []
while len(angka) < baris * kolom:
    angka.extend(map(int, input().split()))

indeks = 0
for i in range(baris):
    print(" ".join(map(str, angka[indeks:indeks + kolom])))
    indeks += kolom