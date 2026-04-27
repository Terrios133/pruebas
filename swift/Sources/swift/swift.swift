import Foundation

@main
struct swift {
    static func main() {

        print("Hello, World!")

        /* reto hacer un programa que tenga el siguiente menu:
         1. Agregar elemento arreglo
         2. Eliminar un dato
         3. total de elementos en el arreglo
         4. buscar elemento en arreglo
         5. promedio de todos los elementos
         6. salir
         las funciones deben recibir de parametro al arreglo (en caso de ser necesario)
         */

        var arreglo: [Int] = []
        var opcion: Int = 0
        var contador: Int = 0
        var promedio: Double = 0.0
        var digito: Int = 0
        // var buscando: Int = 0

        func agregar() {
            print("Ingrese un valor al arreglo: ", terminator: "")
            if let input = readLine(), let digito = Int(input) {
                arreglo.append(digito)
                print("Elemento agregado con éxito")
            } else {
                print("Dato inválido")
            }
        }

        func mostrar() {
            for elemento in arreglo {
                print(elemento)
            }
        }

        func eliminar() {
            print("Ingrese el valor del arreglo que desea eliminar: ", terminator: "")
            if let input = readLine(), let digito = Int(input) {
                if let indice = arreglo.firstIndex(of: digito){
                arreglo.remove(at:indice)
                print("elemento eliinado con exito")
                }else{
                    print("Elemento no encontrado")
                    print(arreglo)
                    return eliminar()
                    
                }
            }
        }

        func totalElemento(){
            print(elemento)
        }

        repeat {
            print("----- Menu -----")
            print("[1] Agregar elemento arreglo")
            print("[2] Mostrar datos")
            print("[3] Eliminar un dato")
            print("[4] Total de elementos")
            print("[5] Buscar elementos")
            print("[6] promedio de todos los elementos")
            print("[7] Salir")
            print("Inserte un numero: ", terminator: "")

            if let input = readLine(), let numero = Int(input) {
                opcion = numero
            }

            switch opcion {
            case 1:
                agregar()

            case 2:
                mostrar()

            case 3:
                eliminar()

            case 4:
                totalElemento()

            case 7:
            print("Saliendo...")
            

            default:
                print("Opcion no valida")
            }

        } while (opcion != 7)
    }
}