/* name: setBillboardType */
#include "types.h"
#include "ptr.h"
#include "game/uAinpcPreview.h"

u8 func_0066b770(u8 *arg0);
s32 func_00671590(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);

void func_00648df4(uAinpcPreview *arg0) {
    u8 billboard;

    if (func_0066b770((u8 *)arg0) != 0) {
        return;
    }

    billboard = LD(u8, arg0->base.base.mBillboard, 0x14);

    switch (billboard) {
    case 2:
        func_00671590((u8 *)arg0, 3, 0xB, 0);
        break;
    case 1:
        func_00671590((u8 *)arg0, 3, 0xC, 0);
        break;
    default:
        func_00671590((u8 *)arg0, 3, 0xA, 0);
        break;
    }
}
