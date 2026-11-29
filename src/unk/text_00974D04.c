#include "types.h"

s32 func_004348cc(u8 *arg0);

void func_00974d04(u8 *arg0, s32 arg1) {
    s32 temp_r0;

    if ((*(s32 *)((u8 *)(arg0) + 0x17C)) == 0xF) {
        temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x180));
        switch (temp_r0) {
        case 1:
            (*(s32 *)((u8 *)(arg0) + 4)) = (s32) ((*(s32 *)((u8 *)(arg0) + 4)) & ~0x4000);
            if (arg1 != 0) {
                (*(s32 (**)(void *))((u8 *)(*(*(void ***)((u8 *)(arg0) + 0x258))) + 0xD8))((*(void ***)((u8 *)(arg0) + 0x258)));
                (*(s32 *)((u8 *)(arg0) + 4)) = (s32) ((*(s32 *)((u8 *)(arg0) + 4)) & ~0x4000);
                (*(s32 (**)(u8 *, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x70))(arg0, 0);
                return;
            }
            break;
        case 0:
            if (arg1 != 0) {
                /* Duplicate return node #6. Try simplifying control flow for better match */
                (*(s32 *)((u8 *)(arg0) + 4)) = (s32) ((*(s32 *)((u8 *)(arg0) + 4)) & ~0x4000);
                (*(s32 (**)(u8 *, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x70))(arg0, 0);
                return;
            }
            break;
        }
    }
}

s32 func_00974d84(u8 *arg0, s32 arg1) {
    u8 *var_r0;
    u8 *temp_r2;

    temp_r2 = (*(void **)((u8 *)(arg0) + 0x23C));
    if ((temp_r2 == NULL) || ((*(u8 *)((u8 *)(temp_r2) + 0x3E0)) != 0)) {
        var_r0 = NULL;
        /* Duplicate return node #3. Try simplifying control flow for better match */
        return (s32) var_r0;
    }
    var_r0 = (*(u8 **)((u8 *)((arg0 + (arg1 * 4))) + 0x218));
    if (var_r0 != NULL) {
        return func_004348cc(var_r0);
    }
    return (s32) var_r0;
}
