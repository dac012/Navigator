# Navigator

Navigator es una aplicación en C++ diseñada para manejar un sistema de navegación básico. Permite a los usuarios gestionar lugares y carreteras, así como realizar operaciones como listar, consultar y calcular rutas entre ubicaciones.

## Características principales

- **Gestión de lugares**: Inserción, consulta y listado de lugares.
- **Gestión de carreteras**: Inserción y consulta de conexiones entre lugares.
- **Cálculo de rutas**: Determinación de caminos entre lugares específicos.
- **Interpretación de comandos**: Procesamiento de comandos para realizar operaciones específicas.

## Estructura del proyecto

- **main.cpp**: Contiene la lógica principal del programa, incluyendo la interpretación de comandos y la interacción con el usuario.
- **Lugar.h**: Define la clase `Lugar` que almacena información sobre lugares.
- **Mapa.h / Mapa.cpp**: Implementa la clase `MapaLugares` para gestionar un conjunto de lugares.
- **TablaHash.h / TablaHash.cpp**: Implementa una tabla hash para la gestión eficiente de lugares.

## Comandos disponibles

El sistema utiliza comandos para realizar las diferentes operaciones. Algunos de los comandos soportados incluyen:

- **Inicializar**: Inicializa el mapa.
- **AñadirLugar [nombre, información]**: Inserta un nuevo lugar con su información asociada.
- **AñadirCarretera [origen, destino, coste, información]**: Crea una conexión entre dos lugares.
- **ConsultarLugar [nombre]**: Consulta la información de un lugar.
- **ConsultarCarretera [origen, destino]**: Consulta la información de una carretera.
- **ListarLugares**: Lista todos los lugares registrados.
- **ListarAdyacentes [nombre]**: Lista los lugares adyacentes a un lugar dado.
- **CalcularRuta [origen, destino]**: Calcula una ruta entre dos lugares.

## Ejecución

Para compilar y ejecutar el programa:

1. Asegúrate de tener un compilador de C++ instalado.
2. Compila el programa:
   ```bash
   g++ -o Navigator main.cpp Mapa.cpp TablaHash.cpp
   ```
3. Ejecuta el programa:
   ```bash
   ./Navigator
   ```

## Ejemplo de uso

```bash
> Inicializar
Mapa inicializado
> AñadirLugar París,Capital de Francia
Añadido: París. Total: 1 lugares
> ConsultarLugar París
Encontrado: París
Información: Capital de Francia
> ListarLugares
Total: 1 lugares
```
