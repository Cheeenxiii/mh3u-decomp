#include "types.h"

typedef struct O O;
struct O { void (**vt)(O *); char pad[0x27c]; unsigned f280; };
void func_00387740(O *self) { if (self->f280 < 10) self->vt[0x148 / 4](self); }

void func_00387734(void **arg0) {
    (*(s32 (**)(void **))((u8 *)(*arg0) + 0x138))(arg0);
}

