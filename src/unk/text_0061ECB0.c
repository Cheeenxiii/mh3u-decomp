#include "types.h"

s32 func_0058e194(u8 *arg0);
extern u8 *data_00c3b978;
extern u8 *data_00c409d0;

s32 func_0061ecb0(s32 arg0) {
    if (func_0058e194(data_00c3b978) != 0) {
        return ((u32) (*(u16 *)((u8 *)(data_00c409d0) + 0xB9F4)) <= 2U) ? 1 : 0;
    }
    if ((u32) (*(u16 *)((u8 *)(data_00c409d0) + 0xB9F2)) <= 5U) {
        return 1;
    }
    return 0;
}
