/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/cGUIObjTextureSet.h"

extern void cGUIObjTexture_createProperty(cGUIObjTexture *this, int param_1);
extern u32 *FUN_00a13e18(int param_1, const char *name);
extern char DAT_003e5d8c[];

/* name: setTextureProperties */
void cGUIObjTextureSet_createProperty(cGUIObjTextureSet *this, int param_1)
{
    u32 *puVar1;

    cGUIObjTexture_createProperty((cGUIObjTexture *)this, param_1);

    puVar1 = FUN_00a13e18(param_1, "ControlPoint");
    if (puVar1 != 0) {
        u32 value = puVar1[1] >> 16;
        value |= 1;
        *(u16 *)((u8 *)puVar1 + 6) = (u16)value;
    }

    puVar1 = FUN_00a13e18(param_1, "VertexColorType");
    if (puVar1 != 0) {
        u32 value = puVar1[1] >> 16;
        value |= 1;
        *(u16 *)((u8 *)puVar1 + 6) = (u16)value;
    }

    puVar1 = FUN_00a13e18(param_1, "VertexColorType");
    if (puVar1 != 0) {
        u32 value = puVar1[1] >> 16;
        value |= 1;
        *(u16 *)((u8 *)puVar1 + 6) = (u16)value;
    }

    puVar1 = FUN_00a13e18(param_1, "Reverse");
    if (puVar1 != 0) {
        u32 value = puVar1[1] >> 16;
        value |= 1;
        *(u16 *)((u8 *)puVar1 + 6) = (u16)value;
    }

    puVar1 = FUN_00a13e18(param_1, "mTextureRect");
    if (puVar1 != 0) {
        u32 value = puVar1[1] >> 16;
        value |= 1;
        *(u16 *)((u8 *)puVar1 + 6) = (u16)value;
    }
}
