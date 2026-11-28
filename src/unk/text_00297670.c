#include "types.h"

s32 MtArray_dtor_0087169c(u8 *);

s32 func_00297670(s32 *arg0, s32 arg1) {
    u8 *p;
    *arg0 = arg1;
    p = (u8 *)arg0 + 0x78;
    p = (u8 *)MtArray_dtor_0087169c(p);
    p = (u8 *)MtArray_dtor_0087169c(p - 0x40);
    p = (u8 *)MtArray_dtor_0087169c(p - 0x14);
    p = (u8 *)MtArray_dtor_0087169c(p - 0x14);
    return (s32)(p - 0x10);
}
