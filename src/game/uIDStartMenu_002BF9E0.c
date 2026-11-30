#include "types.h"
#include "ptr.h"
typedef struct S { u8 pad[0x22c]; s32 a, b, c, d, e; } S;
extern P(void) data_00c3b978;
extern s32 uIDStartMenu_getCharacterType(S *self);
extern s32 func_002bbc0c(S *self);
extern s32 func_002bdf14(S *self);
extern s32 uIDStartMenu_get3DSetting(S *self);
extern s32 func_0058eae4(void *g, s32 n);
s32 uIDStartMenu_checkMakeCharacterParams(S *self)
{
    if (uIDStartMenu_getCharacterType(self) != self->a) return 1;
    if (func_002bbc0c(self) != self->b) return 1;
    if (func_002bdf14(self) != self->c) return 1;
    if (uIDStartMenu_get3DSetting(self) != self->d) return 1;
    if (func_0058eae4(data_00c3b978, 0x1c) != self->e) return 1;
    return 0;
}
