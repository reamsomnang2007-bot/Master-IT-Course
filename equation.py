import math
print("===== Quadratic Equation =====")
print("======== Equation form =======")
print("Ax^2 + Bx + C = 0")
print("==============================")
print("= Please assign values below =")

A = float(input("Enter A: "))
B = float(input("Enter B: "))
C = float(input("Enter C: "))
print("======== Equation form =======")
print(f"({A})x² + ({B})x + ({C}) = 0")
print("==============================")
delta = (pow(B, 2) - 4 * A * C)
if A == 0:
    print("This is not quadratic equation!")
else:
    if delta > 0:
        print("Delta > 0")
        x1 = (- B + math.sqrt(delta)) / (2 * A)
        x2 = (- B - math.sqrt(delta)) / (2 * A)
        print("===== Answer =====")
        print(f"===> x1 = {x1}")
        print(f"===> x2 = {x2}")
        print("==================")
    elif delta == 0:
        print("Delta = 0")
        x1 = x2 = (-B) / (2 * A)
        print("===== Answer =====")
        print(f"===> x1 = {x1}")
        print(f"===> x2 = {x2}")
        print("==================")
    else:
        real = -B / (2*A)
        imag = math.sqrt(-delta) / (2*A)
        print("Delta < 0")
        print("===== Answer =====")
        print(f"===> x1 = {real} + {round(imag, 2)}i")
        print(f"===> x2 = {real} - {round(imag, 2)}i")
        print("==================")

