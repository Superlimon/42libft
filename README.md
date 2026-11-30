*Este proyecto ha sido creado como parte del currículo de 42 por descaler.*

## Descripción

`libft` es una librería estática en C (`libft.a`) que reimplementa funciones estándar de `libc`, incorpora funciones adicionales de manipulación de cadenas, memoria y descriptores de archivo, y añade utilidades para listas enlazadas (`t_list`). Su objetivo es construir una base propia y reutilizable para los siguientes proyectos del currículo.

## Instrucciones

Compila la librería en la raíz del repositorio usando `make` (con `cc`, `-Wall -Wextra -Werror` y `ar`):

* `make` o `make all`: compila los archivos objeto y genera `libft.a`.
* `make clean`: elimina los archivos objeto (`.o`).
* `make fclean`: elimina los archivos objeto y `libft.a`.
* `make re`: recompila desde cero (`fclean` + `all`).

Para usarla en otro proyecto en C, incluye `"libft.h"` y enlaza `libft.a` al compilar.

## Descripción detallada de la librería

* **Parte 1 — Funciones de `libc`:** clasificación/conversión de caracteres (`ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint`, `ft_toupper`, `ft_tolower`), cadenas (`ft_strlen`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_strnstr`, `ft_strlcpy`, `ft_strlcat`, `ft_strdup`, `ft_atoi`) y memoria (`ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_memchr`, `ft_memcmp`, `ft_calloc`).
* **Parte 2 — Funciones adicionales:** manejo de cadenas y números (`ft_substr`, `ft_strjoin`, `ft_strtrim`, `ft_split`, `ft_itoa`, `ft_strmapi`, `ft_striteri`) y escritura en descriptores de archivo (`ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd`).
* **Parte 3 — Listas enlazadas:** creación, inserción, recorrido y liberación de nodos con `t_list` (`ft_lstnew`, `ft_lstadd_front`, `ft_lstsize`, `ft_lstlast`, `ft_lstadd_back`, `ft_lstdelone`, `ft_lstclear`, `ft_lstiter`, `ft_lstmap`).

## Recursos

* Páginas de manual (`man 3`) y documentación estándar de C para verificar prototipos y comportamientos.
* *Subject* oficial de `libft` (v19.3) y normas de estilo del currículo.
* **Uso de IA:** se utilizó asistencia de IA como apoyo para revisar errores de compilación con `make`, verificar nombres/prototipos frente al *subject*, explicar el funcionamiento línea por línea de funciones (como `ft_lstadd_front` y `ft_lstmap`) y estructurar este borrador de `README.md`. Todo el código entregado, pruebas y comprensión de las funciones corresponden al desarrollo y validación propios.
