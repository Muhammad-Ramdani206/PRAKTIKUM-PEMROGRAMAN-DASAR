detik = int(input())

totalMenit = detik // 60
sisaDetik = detik % 60
menit = totalMenit % 60
totalJam = totalMenit // 60
jam = totalJam % 24
hari = totalJam // 24

if hari > 0:
    print(f"{hari} hari {jam:02d}:{menit:02d}:{sisaDetik:02d}")
else:
    print(f"{jam:02d}:{menit:02d}:{sisaDetik:02d}")