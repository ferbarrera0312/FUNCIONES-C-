#include <iostream>
#include <cstdarg>

using namespace std;

int suma(int count, ...){
    //con args capturar los elemntos 1, 2, 3
    va_list args;

    //va_start se ubica en el primer elemento
    va_start(args, count);

    int total = 0;
    for (int i = 0; i < count; i++){
        //va_arg pasa de elemento a elemento por cada iteracion
        total = total + va_arg(args, int);
    }   

    //libera espacio que no se ocupa
    va_end(args);
    return total;
}

int main(){
    cout << suma(3, 3, 4, 5);
    return 0;
}