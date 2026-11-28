/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00892d38(s32);
extern s32 data_00c40738;

void setState_00998f84(u8 arg1, u8 *arg2) {
    u8 *p;
    u8 a;
    s32 t;

    p = arg2;
    a = arg1;
    if ((*p == a) && (func_00892d38(data_00c40738) > (s32) (*(u16 *)(p + 2)))) {
        return;
    }
    *(u32 *)(p + 0) = 0;
    *(s32 *)(p + 4) = 0;
    *(s32 *)(p + 8) = 0;
    *(s32 *)(p + 0xC) = 0;
    *(u8 *)(p + 0) = a;
}
