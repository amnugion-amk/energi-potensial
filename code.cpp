#include <iostream>
using namespace std;

float calculate(float m, float g, float h) {
    return m*g*h;
}

void init() {
    cout << "--------------------------------------------------------------";
    float m;
    float g;
    float h;

    cout << "\nMass:    ";
    cin >> m;

    cout << "\nGravity:   ";
    cin >> g;

    cout << "\nHeight:    ";
    cin >> h;

    float result = calculate(m,g,h);
    cout << "\nPotential Energy:  " << result << "\n";
}

int main() {
    cout << "don't enter anything other than a number/decimal, or else it will break lol \n";
    
    while (true)
    {
        init();
    }
    
}