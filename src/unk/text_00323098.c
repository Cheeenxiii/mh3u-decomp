typedef struct O O;
struct O { int (**vt)(O *, int, int); };
int func_00323098(O *self, int a, int b) { return self->vt[0x54 / 4](self, a, b); }
