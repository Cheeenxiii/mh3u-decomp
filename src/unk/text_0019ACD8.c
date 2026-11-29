#include "types.h"

typedef struct O O;
struct O { int (**vt)(O *, int, int); };
int func_0019ace0(O *self, int a, int b) { return self->vt[0x38 / 4](self, a, b); }
typedef struct Obj { u8 pad[0xe0]; u32 flags; } Obj;
void func_003230a4(Obj *self, s32 on);
void func_003230bc(Obj *self, s32 on);

void func_0019acd8(u8 *self) {

}

void func_0019acdc(void) {

}

