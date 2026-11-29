/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uAinpc.h"

/* updateBillboard */
void func_00668760(uAinpc *this, s32 param_2, s32 param_3)
{
    u8 *p;
    s32 v;
    s16 s;
    u32 u;

    p = (u8 *)this->base.mBillboard;
    v = *(s32 *)(p + 0xd4) + param_2;
    *(s32 *)(p + 0xd4) = v;
    if (v < 0x97) {
        if (v < 2) {
            v = 1;
        }
        *(s32 *)(p + 0xd4) = v;
    } else {
        *(s32 *)(p + 0xd4) = 0x96;
    }

    p = (u8 *)this->base.mBillboard;
    v = *(s32 *)(p + 0xd4);
    if (*(s32 *)(p + 0xd0) <= v) {
        v = *(s32 *)(p + 0xd0);
    }
    *(s32 *)(p + 0xd0) = v;

    if (param_3 == 1) {
        p = (u8 *)this->base.mBillboard;
        s = *(s16 *)(p + 0xd8) + (s16)param_2;
        *(s16 *)(p + 0xd8) = s;
        p = (u8 *)this->base.mBillboard;
        if (s < 0x97) {
            if (s < 1) {
                *(s16 *)(p + 0xd8) = 1;
            }
        } else {
            *(s16 *)(p + 0xd8) = 0x96;
        }
    } else if (param_3 == 2) {
        return;
    }

    p = (u8 *)this->base.mBillboard;
    if (p[0x837] != 0) {
        u = p[0x837] + (u32)param_2;
        p[0x837] = (u8)u;
        p = (u8 *)this->base.mBillboard;
        u &= 0xff;
        if (u < 0x97) {
            if (u == 0) {
                p[0x837] = 1;
            }
        } else {
            p[0x837] = 0x96;
        }
    }
}
