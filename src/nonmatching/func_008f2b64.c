/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0091a110(s32, u8);
extern u16 data_00ba468c;

/* findEntry */
void func_008f2b64(s32 arg0, s32 arg1) {
    u16 *var_r2;
    register u8 var_r3;

    var_r2 = &data_00ba468c;
    var_r3 = 0;
    if ((arg1 != 0) && (*var_r2 != 0xFFFF)) {
        for (;;) {
            if (((*(u16 *)((u8 *)(var_r2) + 4)) != arg1) && ((*(u16 *)((u8 *)(var_r2) + 8)) != arg1)) {
                if (((*(u16 *)((u8 *)(var_r2) + 0xC)) != arg1) && ((*(u16 *)((u8 *)(var_r2) + 0x10)) != arg1)) {
                    if (((*(u16 *)((u8 *)(var_r2) + 0x14)) != arg1) && ((*(u16 *)((u8 *)(var_r2) + 0x18)) != arg1)) {
                        var_r2 += 0x1C / 2;
                        if (*var_r2 == 0xFFFF) {
                            break;
                        }
                    } else {
                        var_r3 = (u8)(*(u16 *)((u8 *)(var_r2) + 0));
                        break;
                    }
                } else {
                    var_r3 = (u8)(*(u16 *)((u8 *)(var_r2) + 0));
                    break;
                }
            } else {
                var_r3 = (u8)(*(u16 *)((u8 *)(var_r2) + 0));
                break;
            }
        }
    }
    func_0091a110(arg0, var_r3);
}
