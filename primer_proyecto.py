import time
import sys

while True:
    print("Comprobación de variable")
    variable_1 = 1000
    if variable_1 > 1000:
        print("La variable 1 es mayor a 1000")
    else:
        print("La variable 1 es menor o igual a 1000")

    print("Si desea redefinir la variable, presione 1. Si no, presione 2")
    print("Si desea salir, presione 3")

    opcion = int(input())
    if opcion == 1:
        print("Redefine la variable 1:")
        variable_1 = int(input())
        print(f"La nueva variable 1 se definió como {variable_1}")
    elif opcion == 2:
        print("La variable 1 no se redefinirá.")
    elif opcion == 3:
        print("Comprobación finalizada. El programa se cerrará en 3 segundos.")
        time.sleep(3)
        sys.exit()
    else:
        print("Opción no válida.")