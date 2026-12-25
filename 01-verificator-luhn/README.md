# Verificacion de Luhn
Validar una serie de numeros puede ser complejo por la cantidad de numeros que puede ser de tamaño N. Esto se soluciona parcialmente con el algoritmo 'Luhn'.
## ¿Cómo funciona?
Recorre el número de derecha a izquierda, duplica cada segundo dígito (si el resultado pasa de 9, suma sus cifras), suma todo y revisa si el total es múltiplo de 10. Si es múltiplo de 10, es válido. De lo contario, es inválido. 
## Limitaciones
Este algoritmo no comtempla totalmente todos los casos en el que el tamaño del numero sea N, pero permite descartar numeros.