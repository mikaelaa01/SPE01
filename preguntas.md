1. ¿En qué momento exacto del reto su proceso pasó del estado Running a Asleep?
El proceso pasó del estado Running a Asleep al ejecutar la función pause() dentro del bucle while(1). Primero se estableció cómo reaccionaría el proceso al recibir una señal mediante la función signal(), luego se programó una alarma de un segundo con alarm(1). Durante estas instrucciones, el proceso se encontraba en estado Running. Finalmente, al ingresar al bucle infinito y ejecutar pause(), el proceso pasó al estado Asleep, quedando dormido hasta recibir la señal de alarma.

2. ¿Qué ocurre si elimina la línea alarm(1) de dentro de la función manejadora? ¿Por qué sucede esto?

Si se elimina la función alarm(1) de dentro del manejador, el proceso recibirá únicamente la primera señal de alarma programada en el main. Después de ejecutar el manejador, regresará al bucle while(1) y se dormirá nuevamente mediante la función pause(). Como no se programó otra alarma, el proceso permanecerá dormido indefinidamente, siempre que no reciba otra señal adecuada, y no podrá completar la cuenta regresiva ni imprimir BOOM. Esto sucede porque la función alarm() no se repite automáticamente.

3. ¿Por qué cree que es necesario declarar la variable global como volatile?

Es necesario declarar la variable global como volatile, ya que, de lo contrario, se podrían utilizar valores desactualizados o incorrectos. volatile le indica al compilador que el valor de la variable puede modificarse de manera inesperada cuando llega una señal y se ejecuta el manejador. De esta manera, se evita que el compilador realice optimizaciones que impidan consultar el valor actualizado de la variable.

4. ¿Qué diferencia fundamental existe entre usar sleep() y usar alarm() + pause()?

La función sleep() nos permite dormir al proceso durante un tiempo determinado y, una vez transcurrido ese tiempo, continuar con su ejecución normal si no ha sido interrumpido. Por otro lado, alarm() sirve para programar el envío de una señal después de un tiempo establecido, mientras que pause() duerme al proceso indefinidamente hasta recibir una señal adecuada. La diferencia fundamental es que sleep() se basa en la espera de un tiempo determinado, mientras que la combinación de alarm() y pause() permite que el proceso reaccione ante una señal y ejecute una acción específica mediante un manejador.
