#include "types.h"
#include "ptr.h"

u8 *func_008955d0(s32, s32);
extern s32 data_00c40738;

u8 func_008f30d4(u8 *arg0) {
    u8 *var_r0;

    var_r0 = func_008955d0(data_00c40738, LD(s32, arg0, 0xD5C) + 0x3B0);
    if (var_r0 != NULL) {
        return *(u8 *)((u8 *)(var_r0) + 0x15);
    }
    return (u8) var_r0;
}
