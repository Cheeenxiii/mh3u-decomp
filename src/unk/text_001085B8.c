typedef struct { int pad[5]; int f14; } Obj;
extern void inputString(Obj *o, int a, int b);
extern void appendBytes(Obj *o, int a, int b);
int func_001085b8(Obj *o, int a, int b) {
    if (o->f14) inputString(o, a, b); else appendBytes(o, a, b);
    return 1;
}
