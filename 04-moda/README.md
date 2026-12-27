# Problema
Se propone hallar la moda de una lista de numeros.
## Solución
El libro fórmula primero pensar en voz alta con alguna solución. Luego, hacer un pseudocodigo. Finalmente el código como tal.
Se tiene la siguiente lista: int nums[tamanio] = {4, 7, 3, 8, 9, 7, 3, 9, 9, 3, 3, 10};
Sabemos que la moda es el numero que más se repite en una lista. Un humano lo que haria es, tal y como se presenta en la lista,
empezar a contar los numeros, llevar una cuenta por cada numero y ver cual es el que se repite más.
Pero a la hora de escribirlo un programa, podria tener muchas trabas: 
* Vemos que el orden no es continuo. Es decir, no se presenta los numeros en un orden ascendende. 
* Numeros dispersos. Hace que la cuenta sea más compleja.
* No podemos ir creando contadores individuales para cada numero.
* Tenemos que controlar el recorrido para que no se salga del rango. 

El libro propone suponer primero que la lista esté ordenada y nos hace recordar el algoritmo del numero mayor de una lista. 
Para hallar el numero mayor de una lista, comparamos el elemento actual con el del alcostado (adyacente). Si el numero actual es menor
que el que está a su costado, se hace el reemplazo y asi sucesivamente hasta el último elemento.
El libro propone trabajarlo bajo esa premisa.
Tenemos la lista agrupada por numeros: int surveyData[ARRAY_SIZE] = {4, 7, 7, 9, 9, 9, 8, 3, 3, 3, 3, 10};
¿Cuando acabariamos de contar un numero? Cuando el del al costado sea diferente al numero actual que estamos evaluando.
¿Cuando sabriamos que estamos al limite de la lista? Cuando lleguemos al limite del tamanio de la lista.
¿Cómo sabriamos que numero es el más alto? Con una variable que llevara la cuenta de cuantas veces se repite ese numero. En la primera
corrida tendrá valor 0 y sera reemplazado apenas acabe con la contada del primer elemento. Otra variable sera la encargada de llevar la cuenta del numero que más se repite. Esta se comparará con la variable que lleva la cuenta y se reiniciara cada que encuentre un numero diferente al siguiente. 
El algoritmo 'qsort' viene por defecto y sera el encargador de ordenar la lista. Solo se añadio la funcion de comparación.