def max_bilangan(a, b, c, d):
    maksimum = a

    if b > maksimum:
        maksimum = b
    if c > maksimum:
        maksimum = c
    if d > maksimum:
        maksimum = d

    return maksimum

a, b, c, d = map(int, input().split())
print(max_bilangan(a, b, c, d))