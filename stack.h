#ifndef STACK_H_INCLUDED
#define STACK_H_INCLUDED

const int MAXSTACK = 2025;

const int ATTACK  = 1;
const int DEFENSE = 2;
const int UNDO    = 3;
const int REDO    = 4;

typedef int infotype;

struct stack {
    infotype info[MAXSTACK];
    int top;
};

void createStack(stack &S);
bool isEmpty(stack S);
bool isFull(stack S);
void push(stack &S, infotype x);
infotype pop(stack &S);
void emptyStack(stack &S);

void manageAction(stack &S_Aksi, stack &S_Redo, infotype aksi);
int totalDamage(stack &S);


#endif // STACK_H_INCLUDED
