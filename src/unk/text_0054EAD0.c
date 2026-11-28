#include "types.h"

s32 MtNetObject_vf17(u8 *);
s32 func_00503770(u8 *);
extern s32 data_00b72240;

void release_0054ead0(u8 *arg0) {
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b72240;
    func_00503770(arg0 + 0x30);
    (*(s32 *)((u8 *)(arg0) + 0x30)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0x602)) = 0;
    MtNetObject_vf17(arg0);
}
