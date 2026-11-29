#include "types.h"
#include "ptr.h"
typedef struct S { u8 pad[0x264]; s32 v; u8 pad2[0x170f4 - 0x268]; P(void) of4; P(void) of8; } S;
extern void func_003de718(void *o);
extern void func_003de678(void *o);
extern void func_003de7e0(void *o);
extern void func_003de5b0(void *o);
extern void func_00480088(S *self, s32 n);
void uIDMakeCharacter_updateState_002bf978(S *self)
{
    switch (self->v) {
    case 0:
        if (self->of4) func_003de7e0(self->of4);
        if (self->of8) func_003de5b0(self->of8);
        func_00480088(self, 0x37);
        break;
    case 1:
        if (self->of4) func_003de718(self->of4);
        if (self->of8) func_003de678(self->of8);
        func_00480088(self, 0x38);
        break;
    }
}
