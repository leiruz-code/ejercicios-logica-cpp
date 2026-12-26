En la prueba 00, desciframos como es que se van a insertar los números para luego ser transformados como caracteres. Para ello, el programa tiene que leer numero por numero. Si usamos 'int' no será posible. En este caso, como será leído numero por numero (caracter por caracter) usaremos de tipo 'char'. Pero al hacer esto tendremos que transformar el carácter insertado, que será un número pero para la computadora será un caracter, a un numero en conjunto. Por ahora solo contemplamos cuando es de 2 cifras.

Prueba 01. En la versión anterior, el programa esta limitado a dos cifras. Si quisiéramos hacerlo de 3, 4, 5 o más necesitaríamos crear variables según el tamaño que se requiera, pero no lo sabríamos hasta que se inserte el numero como tal. El programa actual se reduce de utilizar dos variables a usar una variable. Aún hay limitantes. RECORDAR que el cin.get() lee carácter por carácter. Los caracteres no leídos se quedan en el buffer.

Prueba 02. Hasta ahora hemos visto casos de números de 2 cifras (cuya solución fue extraer el numero decimal y luego sumar las unidades). Para esta prueba se contempla cuando un numero es de 3 o 4 cifras. Se usa dos variables independientes que serán ejecutadas si es de 3 cifras o de 4 cifras según sea el caso. 

Prueba 03. Ahora se usa una sola variable para ambos casos. Se empieza asumiendo que es de tres cifras y termina cuando el ultimo carácter es 10 (el salto de línea). Si en tal caso no es un salto de línea, sale la siguiente lógica: El numero tiene 3 dígitos. Como es de 4 cifras, multiplicamos por 10 para crear un espacio (cero) y lo sumamos por el ultimo digito que hay.

Prueba 04. Se amplia el caso con números de 5 dígitos. Se ve un patron.

Prueba 05. El patrón el siguiente: el punto de parada es cuando se lee un salto de linea (10). Cada que no haya ese salto se esta 'insertando' un nuevo digito por lo que multiplicaríamos por 10 y sumariamos el ultimo digito leído..

Prueba 06. Hasta ahora tenemos la lectura de un solo numero, pero no hemos contemplado la lectura de varios números separados por ','. Como seria eso? si tenemos el sgte dato ingresado "102,22'\n'" sabemos que la lectura de un numero acaba en ',' o en '\n' (10). Entonces, la lectura comienza en un bucle atrapando el primer elemento descartando que no sea un 10 o ','.

Prueba 07. Se adjunta 3 bloques de código donde el ultimo es el código final. El resto son fragmentos de códigos independiente que dan la respuesta a las distintas cosas que nos pide el problema. Al ejecutar el programa se recomienda descomentando cada fragmento de código. 