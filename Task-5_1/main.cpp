#include <iostream>
using namespace std;
int main() {
    int d = 0 , c = 0;
    cin >> d >> c;
    if ((d > 0 && d <= 4) && (c > 0 && c <= 3)) {
        switch (c) {
            case 1: d = d + 1 ; break;
            case 2: d = d - 1; break;
            case 3: d = d + 2; break;
            default: cout << "error"; break;
        }
        if (d>4) d = d-4;
        switch (d) {
            case 1: cout << "pivnich"; break;
            case 2: cout << "shid"; break;
            case 3: cout << "pivden"; break;
            case 4: cout << "zahid"; break;
            default: cout << "error"; break;
        }
    }
    else cout << "error" << endl;
}
// я міг бі для кожного switch case c вписати по 4 switch case d але мені здаєтсья так краще і менше коду