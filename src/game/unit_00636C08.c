#include "types.h"

extern u8 *data_00c3b978;

u16 func_00636c08(s32 arg0, u8 *arg1) {
    u8 *var_r1;

    var_r1 = arg1;
    if (((*(u8 *)((u8 *)(data_00c3b978) + 0x191)) != 1) && ((var_r1 != NULL) || (var_r1 = (*(void **)((u8 *)((*(void **)((u8 *)((arg0 + 0xAC00)) + 0x398))) + 0x3C)), (var_r1 != NULL)))) {
        return (*(u16 *)((u8 *)(var_r1) + 0x25E));
    }
    return 0U;
}
