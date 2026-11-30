#include "types.h"
#include "ptr.h"
typedef struct S { u8 pad[0x270]; s32 v; } S;
extern P(void) data_00c3b978;
extern void func_0058ed98(void *g, s32 n, s32 b);
void uIDStartMenu_storeGameSettings(S *self)
{
    switch (self->v) {
    case 0: func_0058ed98(data_00c3b978, 0x1a, 1); break;
    case 1: func_0058ed98(data_00c3b978, 0x1a, 0); break;
    }
}
