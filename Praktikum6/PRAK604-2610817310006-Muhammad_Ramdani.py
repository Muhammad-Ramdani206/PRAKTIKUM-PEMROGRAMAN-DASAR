kode = input().lstrip()
pesan = input().lstrip()

if len(kode) != len(pesan):
    print("Panjang kalimat berbeda, pesan palsu")
else:
    hasil = [" " if a == b == " " else "*" if a == b else "#"
             for a, b in zip(kode, pesan)]
    jumlah_bintang = hasil.count("*")
    jumlah_pagar = hasil.count("#")

    print("".join(hasil))
    print(f"* = {jumlah_bintang}")
    print(f"# = {jumlah_pagar}")

    if jumlah_bintang >= jumlah_pagar:
        print("Pesan Asli")
    else:
        print("Pesan Palsu")