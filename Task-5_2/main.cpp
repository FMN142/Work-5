#include <iostream>
using namespace std;
int main() {
    int cube_x = 2 , cube_y = -3 , side = 8 ,
    x = 0 , y = 0 ;
    cin >> x >> y;
    if ((cube_x-8/2 <= x && x <= cube_x+8/2)
    && (cube_y-8/2 <= y && y <= cube_y+8/2)) {
        if ((cube_x-8/2 <= x or x <= cube_x+8/2)
    && (cube_y-8/2 == y or y == cube_y+8/2)) {
            cout << "on cube's line" << endl;
    }
        else if ((cube_x-8/2 == x or x == cube_x+8/2)
    && (cube_y-8/2 <= y or y <= cube_y+8/2)) {
        cout << "on cube's line" << endl;
    } // якщо викинути позначення точки на лінії куба код стане в 2 раза меншим

        else cout << "inside cube" << endl;
    }
    else cout << "not in cube" << endl;
    return 0;
}
