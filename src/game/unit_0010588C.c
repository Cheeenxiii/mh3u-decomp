#include "types.h"

extern s32 MtCtrStackMemoryBlock_vftable;

void func_0010588c(u8 *arg0) {
    (*(s32 *)((u8 *)(arg0) + 4)) = 0;
    (*(s32 **)((u8 *)(arg0) + 0)) = &MtCtrStackMemoryBlock_vftable;
    (*(s32 *)((u8 *)(arg0) + 8)) = 0;
}
