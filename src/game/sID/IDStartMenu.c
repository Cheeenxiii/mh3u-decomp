#include "types.h"

typedef struct O O;
struct O { int (**vt)(O *, int, int); };
int func_00523a38(O *self, int a, int b) { return self->vt[0x28 / 4](self, a, b); }
typedef struct Obj { u8 pad[0xe0]; u32 flags; } Obj;


void func_003230a4(Obj *self, s32 on);

void func_003230bc(Obj *self, s32 on);
