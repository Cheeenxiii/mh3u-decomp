/* Not matching yet: equivalent code, a few instructions differ. */
/* name: getJointNo */
#include "types.h"
#include "game/uPlayer.h"

s16 uPlayer_getJointNo(uPlayer *this, u32 arg1) {
    s32 *pTable;
    u32 idx;
    u32 temp;

    if (arg1 != 0xFF) {
        idx = arg1 & 0x7F;
        if (arg1 & 0x80) {
            temp = idx + 0x1B;
            if (temp < 0x24) {
                pTable = (s32 *)((u8 *)this->base.mBillboard + 0x4D0);
                if (pTable[temp] == 0x5D) {
                    return 0x1E;
                }
                goto L_return;
            }
        }
        if (arg1 < 0x24) {
            pTable = (s32 *)((u8 *)this->base.mBillboard + 0x4D0);
            if (pTable[arg1] == 0x5D) {
                return 0x1E;
            }
            goto L_return;
        }
    }
    return 0;

L_return:
    if (arg1 & 0x80) {
        temp = idx + 0x1B;
        if (temp < 0x24) {
            pTable = (s32 *)((u8 *)this->base.mBillboard + 0x4D2);
            return (s16)pTable[temp];
        }
    }
    if (arg1 < 0x24) {
        pTable = (s32 *)((u8 *)this->base.mBillboard + 0x4D2);
        return (s16)pTable[arg1];
    }
    return 0;
}
