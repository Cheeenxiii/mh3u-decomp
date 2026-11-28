#include "types.h"

extern s32 uCnsGroup_cNode_vftable;

void func_0099e254(u8 *arg0) {
    (*(s32 **)((u8 *)(arg0) + 0)) = &uCnsGroup_cNode_vftable;
    (*(s32 *)((u8 *)(arg0) + 4)) = 0xFF;
}
