#include "types.h"

u8 * MtCtrAllocator_vf0(u8 *arg0);
extern s32 MtCtrPhysicalAllocator_vftable;

void func_004809f8(u8 *arg0) {
    (*(s32 *)((u8 *)(arg0) + 0x4C)) = 0;
    (*(s32 **)((u8 *)(arg0) + 0)) = &MtCtrPhysicalAllocator_vftable;
    MtCtrAllocator_vf0(arg0);
}
