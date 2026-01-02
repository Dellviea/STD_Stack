#include <iostream>
#include "stack.h"
using namespace std;

int main() {
    stack S_Aksi, S_Redo;
    createStack(S_Aksi);
    createStack(S_Redo);

    manageAction(S_Aksi, S_Redo, ATTACK);
    manageAction(S_Aksi, S_Redo, ATTACK);
    manageAction(S_Aksi, S_Redo, DEFENSE);
    manageAction(S_Aksi, S_Redo, UNDO);
    manageAction(S_Aksi, S_Redo, REDO);

    cout << "Total Damage = " << totalDamage(S_Aksi) << endl;

    return 0;
}
