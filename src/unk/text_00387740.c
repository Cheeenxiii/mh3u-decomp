typedef struct O O;
struct O { void (**vt)(O *); char pad[0x27c]; unsigned f280; };
void func_00387740(O *self) { if (self->f280 < 10) self->vt[0x148 / 4](self); }
