typedef struct { unsigned a, b; } P;
typedef struct { char pad[0xd8]; P v; } O;
void func_00324568(O *self, P *p) { self->v = *p; }
