#include <iostream>

using namespace std;

int suma(int a, int b){
    return a + b;
}

double suma1(double a, double b){
    return a + b;
}

int main(){
    auto result = suma(2, 4);
    auto result2 = suma1(2.2, 3.3);

    cout << result << endl;
    cout << result2 << endl;
    return 0;
}

