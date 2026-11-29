#include "types.h"
extern u8 data_00b5146c[];
s32 MtArray_dtor_0087169c(u8 *);
s32 dtor_00297670(u8 *p) {
    *(s32 *)p = (s32)data_00b5146c;
    p += 0x78;
    p = (u8 *)MtArray_dtor_0087169c(p);
    p = (u8 *)MtArray_dtor_0087169c(p - 0x40);
    p = (u8 *)MtArray_dtor_0087169c(p - 0x14);
    p = (u8 *)MtArray_dtor_0087169c(p - 0x14);
    return (s32)(p - 0x10);
}
