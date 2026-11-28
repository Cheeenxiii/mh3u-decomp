#include "types.h"

s32 copyString_00105684(u8 *, u8 *, s32);
s32 func_002ca670(u8 *, u8 *);

void copyFrom_00286028(u8 *arg0, u8 *arg1) {
    u8 *temp_r6;

    if ((arg0 != NULL) && (arg1 != NULL)) {
        (*(u8 *)((u8 *)(arg0) + 0)) = (u8) (*(u8 *)((u8 *)(arg1) + 0));
        func_002ca670(arg0 + 4, arg1 + 4);
        temp_r6 = arg0 + 0x74;
        copyString_00105684(temp_r6, arg1 + 0x74, 0x20);
        (*(s8 *)((u8 *)(temp_r6) + 0x1F)) = 0;
        (*(u8 *)((u8 *)(arg0) + 0x94)) = (u8) (*(u8 *)((u8 *)(arg1) + 0x94));
        (*(u8 *)((u8 *)(arg0) + 0x95)) = (u8) (*(u8 *)((u8 *)(arg1) + 0x95));
    }
}
