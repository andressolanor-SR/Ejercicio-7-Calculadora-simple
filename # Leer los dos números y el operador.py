# Leer los dos números y el operador
a = float(input("Ingrese el primer número: "))
op = input("Ingrese el operador (+, -, *, /): ")
b = float(input("Ingrese el segundo número: "))

# Realizar la operación según el operador
if op == '+':
    print("Resultado:", a + b)
elif op == '-':
    print("Resultado:", a - b)
elif op == '*':
    print("Resultado:", a * b)
elif op == '/':
    if b != 0:
        print("Resultado:", a / b)
    else:
        print("Error: No se puede dividir entre cero")
else:
    print("Error: Operador no válido")