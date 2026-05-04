# Cuadro Comparativo: make vs cmake

| Característica         | **make**                                              | **cmake**                                              |
|------------------------|-------------------------------------------------------|--------------------------------------------------------|
| **¿Qué es?**           | Herramienta de automatización de compilación          | Generador de sistemas de build (genera Makefiles, etc.)|
| **Archivo de config**  | `Makefile` (escrito manualmente)                      | `CMakeLists.txt`                                       |
| **Portabilidad**       | Limitada; depende del SO y shell                      | Alta; genera archivos para cualquier plataforma        |
| **Curva de aprendizaje** | Baja para proyectos simples                         | Moderada/alta; sintaxis más compleja                   |
| **Detección automática** | No; todo se configura manualmente                  | Sí; detecta compiladores, librerías y dependencias     |
| **Soporte multiplataforma** | Difícil (Windows/Linux/Mac difieren)           | Nativo; genera para Visual Studio, Ninja, Xcode, etc.  |
| **Manejo de dependencias** | Manual                                           | Automático con `find_package()` y `FetchContent`       |
| **Proyectos grandes**  | Se vuelve complejo y difícil de mantener              | Diseñado para escalar en proyectos grandes             |
| **Velocidad de build** | Depende de la config manual                           | Optimizable; integra bien con Ninja para builds rápidos|
| **Integración con IDEs** | Limitada                                           | Excelente (VS Code, CLion, Visual Studio, etc.)        |
| **Verbose / depuración** | Sencillo de leer y depurar                         | Puede ser difícil de depurar errores de CMake          |
| **Estándar en industria** | Proyectos Unix/Linux clásicos                     | Estándar moderno en proyectos C/C++ profesionales      |

---

## ¿Cuándo usar **make**?

- Proyectos **pequeños o medianos** con pocos archivos fuente.
- Cuando se requiere **control total y explícito** del proceso de compilación.
- Entornos **Unix/Linux** donde la portabilidad no es una prioridad.
- Scripts de automatización rápidos (limpiar, correr pruebas, etc.).
- Cuando el equipo ya conoce `make` y el proyecto no requiere migración.

---

## ¿Cuándo usar **cmake**?

- Proyectos **grandes o con múltiples módulos** y dependencias externas.
- Cuando se necesita **soporte multiplataforma** (Linux, Windows, Mac).
- Cuando se trabaja con **IDEs modernos** (CLion, VS Code con CMake Tools).
- Proyectos que serán **distribuidos o empaquetados** (instaladores, librerías).
- Equipos donde diferentes miembros usan distintos SO o compiladores.

---

## Conclusión

`make` es ideal para automatización directa y proyectos simples donde se prefiere simplicidad y control. `cmake` es la elección moderna para proyectos que necesitan escalar, ser portables o integrarse con herramientas profesionales. En proyectos reales, ambas pueden coexistir: **cmake genera el Makefile**, y luego **make lo ejecuta**.
