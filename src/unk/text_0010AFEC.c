typedef struct { int pad[5]; int f14; } Obj;
extern void eraseChars(Obj *o, int a, int b);
extern void func_00107ad4(Obj *o, int a, int b);
int func_0010afec(Obj *o, int a, int b) {
    if (o->f14) eraseChars(o, a, b); else func_00107ad4(o, a, b);
    return 1;
}
