// #include <iostream>
// using namespace std;
// int multiply(int a, int b)
// {
//     return a*b;
// }
// int multiply(int a, int b, int c)
// {
//     return a*b*c;
// }

// int main(){
//     cout<< multiply(5,6)<< endl;
//     cout<< multiply(5,6,7)<< endl;

//     return 0;
// }
//create a class of caculator with overloading multiply() fun for two inetgers  three integers and two doubles. access the class through object

#include <iostream>
using namespace std;

class calculator {
public:
    int multiply(int a, int b) {
        return a * b;
    }

    int multiply(int a, int b, int c) {
        return a * b * c;
    }

    double multiply(double a, double b) {
        return a * b;
    }
};

int main() {
    calculator calc;
    cout << calc.multiply(5, 10) << endl; // Calls the first multiply function
    cout << calc.multiply(5, 10, 15) << endl; // Calls the second multiply function
    cout << calc.multiply(5.5, 10.5) << endl; // Calls the third multiply function
    return 0;
}



