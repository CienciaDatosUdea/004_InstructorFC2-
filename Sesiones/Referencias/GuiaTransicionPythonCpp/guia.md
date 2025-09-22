# Guía para la transición de Python a C++



C++ es un lenguaje muy diferente a Python, pero con algunos principios simples puedes adaptarte rápidamente a los cambios. ¡Vamos a verlo!



## Llaves paréntesis y punto y coma.

```cpp
Las llaves {} en C++ son equivalentes a la indentación en Python.
Se usan en declaraciones if/else, while, y en definiciones de funciones:


void funcion(int a, string b) {
	if (a == 1) {
		cout << b << endl;
	}
}
```


## Condicionales

En C++, las condiciones en if, else if, y while deben ir entre paréntesis:

```cpp
if (a == 1) {
	cout << b << endl;
}
```

## Operadores lógicos:

&& para y
|| para o
! para negación

```cpp
if ((a == 3 && b == 2) || c != 1) {
	cout << "a = 3 y b = 2 o c distinto de 1";
}
```

## elif en Python se reemplaza por else if en C++:

```cpp
if (a == 1) {
	cout << "Uno" << endl;
} else if (a == 2) {
	cout << "Dos" << endl;
}
```


## Punto y coma ;

Debes terminar todas las instrucciones con punto y coma, excepto estructuras de control:
```cpp
int i = 0;
hacerAlgo(i);
```




## Tipos de Datos

C++ es un lenguaje tipado, lo que significa que debes declarar el tipo de cada variable.
Tipos comunes:


- int: enteros
- double: flotantes (como float en Python)
- char: caracteres individuales
- string: cadenas de texto

```cpp
int i = 0;
i = i + 2; // aquí ya no necesitas indicar el tip
```




## Funciones Importantes

- stringSplit: divide una cadena por un delimitador (como .split() en Python).

```cpp
#include "strlib.h" // ¡Colócalo al principio del archivo!
string data = "a,b,c";
Vector<string> components = stringSplit(data, ",");
```

- toLowerCase: convierte una cadena a minúsculas (ver también toUpperCase)

```cpp
string data = "ABC";
cout << toLowerCase(data) << endl; // imprime "abc"
```

- getLine: obtiene una cadena del usuario (ver también getInteger)

```cpp
#include "simpio.h"
string data = getLine("Por favor, escribe algo: ");
```

- getYesOrNo: obtiene un valor booleano del usuario

```cpp
bool respuesta = getYesOrNo("¿Sí o no? ");
```

- startsWith(str, prefix): verifica si una cadena comienza con cierto prefijo (ver también endsWith)

```cpp
startsWith("computadora", "comp"); // devuelve true
```


- stringToInteger(str) y integerToString(int): conversión entre cadena y entero


```cpp
int num = stringToInteger("42");
string texto = integerToString(42);
```


- stringToReal(str) y realToString(double): conversión entre cadena y número real

```cpp
double pi = stringToReal("3.14");
string str = realToString(3.14);
```

- str.find(b): busca si el carácter o cadena b está presente en str y devuelve su índice si lo encuentra, o string::npos si no.

```cpp
#include "random.h"
int dado = randomInteger(1, 6); // Simula un dado
```



- str.find(b): busca si el carácter o cadena b está presente en str y devuelve su índice si lo encuentra, o string::npos si no.

```cpp
string a = "pineapple";
cout << a.find("apple") << endl; // imprime 4

if (a.find('p') != string::npos) { // equivalente a 'if "p" in a' en Python
    cout << "¡'p' está en la cadena!" << endl;
}
```


