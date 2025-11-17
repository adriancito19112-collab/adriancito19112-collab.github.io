import java.util.Scanner;

public class java_py {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);
        int variable_1 = 1000;
        int opcion;

        while (true) {
            System.out.println("Comprobación de variable");
            if (variable_1 > 1000) {
                System.out.println("La variable 1 es mayor a 1000");
            } else {
                System.out.println("La variable 1 es menor o igual a 1000");
            }

            System.out.println("Si desea redefinir la variable, presione 1. Si no, presione 2.");
            System.out.println("Si desea salir, presione 3.");

            opcion = scanner.nextInt();

            if (opcion == 1) {
                System.out.println("Redefina la variable 1:");
                variable_1 = scanner.nextInt();
                System.out.println("La nueva variable 1 se definió como " + variable_1);
            } else if (opcion == 2) {
                System.out.println("La variable 1 no se redefinirá.");
            } else if (opcion == 3) {
                System.out.println("Saliendo del programa...");
                break;
            } else {
                System.out.println("Opción no válida.");
            }
        }

        scanner.close();
    }
}