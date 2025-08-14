#include <iostream>

using namespace std;

// Template function
template <typename T>
T max_number(T a, T b)
{
    return a > b ? a : b;
}

// Template function con mas de un parametro
template <typename T, typename U>
//Condiciona el tipo de dato que debe tomar la funcion
auto max_number2(T a, U b) -> decltype(a > b ? a : b)
{
    // Condiciona el valor del dato que se va retornar
    return a > b ? a : b;
}

int main()
{
    auto result = max_number(2, 4);
    auto result2 = max_number2(2, 3.3);

    cout << result << endl;
    cout << result2 << endl;
    return 0;
}