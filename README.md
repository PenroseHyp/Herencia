                                              Empleados y Polimorfismo

------------------------------------------------------------------------------------------------------------------------

Este documento muestra la evidencia del proceso de la actividad de polimorfismo propuesta en clase. Trata temáticas como la herencia, 
el polimorfismo y la organización de carpetas en un proyecto. 

-------------------------------------------------------------------------------------------------------------------------

                                                      Evidencia


A)
<img width="945" height="859" alt="{B76CA554-7211-4F46-8E0E-5F0301B47FB8}" src="https://github.com/user-attachments/assets/9172b62d-78a2-441b-9f8e-0fbff9a4373a" />
<img width="600" height="462" alt="{1DF8A9AB-6A39-4D5F-ADC1-2D131028AA4F}" src="https://github.com/user-attachments/assets/b84f5778-6278-407a-9cd8-df844584d38d" />

- Una captura de pantalla o bloque de salida de consola donde se vea la nómina procesada.
- El salario calculado para al menos ocho empleados.
- El total de la nómina.
- Una tabla con los datos de prueba usados.


B) 

1. La clase base es, sin dudas, Empleado. Esta funciona como molde para todas las categorías de empleado: senior, junior, líder y tester.
   Crea la instancia para parámetros —nombre, id, salario base— y métodos —mostrarInfo(), calcularSalario()—. Las demás clases heredan
   estos de Empleado, pues todos son categorías particulares de esta generalidad, que tienen formas distintas de calcular su salario. Es
   la bonificación quien se responsabiliza de necesitar una desambiguación entre distintos empleados.
   
3. El método que se sobreescribe es mostrarInfo, pues además de ser un método virtual, actúa diferente dependiendo de la clase, como veremos
   en el siguiente punto.
   
4. La capacidad de implementar métodos dependiendo del objeto que lo llama (polimorfismo) la evidenciamos principalmente en los métodos virtuales.
   Cuando empleado crea el método virtual mostrarInfo(), por ejemplo, deja abierta su implementación para que sea realizada en cada clase hija de
   manera particular. Una vez todas hayan sido implementadas, el programa se encargará de llamar el método correcto basado en la clase hija a la que
   corresponda el objeto del apuntador particular con el que fue llamado el método.
   Adicionalmente, podría argumentarse que el vector (que tiene componentes de tipo Empleado*) es también una evidencia de polimorfismo, pues trata
   y contiene objetos de múltiples clases hijas, solo agrupándolas en tipo clase padre.

5. Las dificultades que presentaría el sistema en caso de procesar la variedad de empleados mediante switch/if serían:

  -  La lógica del sistema sería más extensa, al tener que programar parámetros para todas las clases hijas, reduciendo la eficiencia de
     componentes cruciales como el main.cpp, o la nómina.
  -  El sistema tendría muy poca flexibilidad al momento de añadir un nuevo tipo de empleado, pues además de tener de codificar la clase en
     su totalidad, sería necesario añadir la nueva lógica para reconocer esta clase en particular.
  -  Los atributos/componentes utilizados para filtrar y reconocer las clases serían intocables, pues en caso de alterarlos/eliminarlos la
     lógica se caería en su totalidad.

Todos estos problemas se solucionan con el polimorfismo, manteniendo un código mucho mmás integro. 

--------------------------------------------------------------------------------------------------------------------------------------------------------------
                                                    Dificultades

Durante el desarrollo y programación del ejercicio, encontré las siguientes como mis principales dificultades:

1. El tratamiento correcto de los métodos virtuales, y su debida implementación con override, que me estaba provocando muchos fallos al momento de compilar.
   Tuve que revisar contenido auxiliar para comprender la estructura de la firma, y su uso en el main, adquiriendo el conocimiento necesario para corregir
   mis errores, y que el main corriera correctamente.
   Aquí, por supuesto, estaba formulando de manera incorrecta el método de mostrarInfo(), que es el principal método virtual del programa.
   Una vez hecha la revisión, entendí la correlación entre override y virtualidad, permitiendome trabajar con este método.

2. Hasta este proyecto, no estaba familiarizado con la organización de carpetas internas en el proyecto, y la forma correcta de referenciarlas (tanto en los
   #include como en el CMakeLists), por lo que me resultaba extraña la implementación de src. Adicionalmente, había tenido problemas de compilación por
   tener una ruta incorrecta en el ejercicio anterior, por lo que mi vacío organizacional era evidente.
   Una vez corregida, pude volver a hacer el commit y subir el proyecto con un formato más preciso.

--------------------------------------------------------------------------------------------------------------------------------------------------
                                                      Uso de IA
   Opción B: usé IA como apoyo

La utilice principalmente para:

- Explicarme errores de compilación que me arrojaba el programa (relacionadas a la primera dificultad)
- Ayudarme a segmentar y agrupar correctamente los archivos de mi proyecto (relacionadas a la segunda dificultad)

Fragmento o idea sugerida por la IA:
La IA me sugirió, en primera instancia, crear dos carpetas (include y src) para almacenar los archivos .h y .cpp. Adicionalmente, como ya había
programado todos los archivos y realizado los include pertinentes, me explicó la forma de rehacer la vinculación para que los archivos, que ya
no vivían en la misma carpeta, no tuvieran problemas para encontrarse entre sí.

Qué revisé antes de usarlo:
Consideré alternativas al trabajo manual de cambiar uno a uno los paths de vinculación, en un intento de mantener una mayor simplicidad en el 
código y para ahorrarme el trabajo tedioso de cambiarlo de manera singular.

Qué cambié o adapté:
Terminé encontrando una alternativa mejor, haciendo las modificaciones directamente en el CMakeList, que me permitía no cambiar la asociación 
manualmente. Además, esta alternativa me parece mucho más centralizada y limpia, pues las modificaciones se terminan realizando desde un mismo lugar.
   


