#include "stack.h"
#include <iostream>
using namespace std;

void createStack(stack &S) {
    S.top = -1;
}

bool isEmpty(stack S) {
    return S.top == -1;
}

bool isFull(stack S) {
    return S.top == MAXSTACK - 1;
}

void push(stack &S, infotype x) {
    if (!isFull(S)) {
        S.top++;
        S.info[S.top] = x;
    }
}

infotype pop(stack &S) {
    if (!isEmpty(S)) {
        infotype x = S.info[S.top];
        S.top--;
        return x;
    }
    return 0;
}

void emptyStack(stack &S) {
    S.top = -1;
}

void manageAction(stack &S_Aksi, stack &S_Redo, infotype aksi) {
    if (aksi == UNDO) {
        if (!isEmpty(S_Aksi)) {
            infotype x = pop(S_Aksi);
            push(S_Redo, x);
        }
    } else if (aksi == REDO) {
        if (!isEmpty(S_Redo)) {
            infotype x = pop(S_Redo);
            push(S_Aksi, x);
        }
    } else {
        push(S_Aksi, aksi);
        emptyStack(S_Redo);
    }
}

int totalDamage(stack &S) {
    int damage = 0;

    while (!isEmpty(S)) {
        infotype x = pop(S);

        if (x == ATTACK) {
            damage += 30;
        } else if (x == DEFENSE) {
            damage += 5;
        }
    }

    return damage;
}
