/* Not matching yet: equivalent code, a few instructions differ. */
/* name: setMotion */
#include "game/uPlayerPreview.h"
#include "types.h"

void func_00a39e58(u8 *arg0, s32 arg1);
void func_008cd8c0(void *self, s32 a, s32 b, s32 c);
void func_0090820c(void);
u16 func_008fb45c(u8 *p);
s32 func_008d4984(u8 *);
s32 func_008f9574(u8 *, s32);
s32 func_008fa314(u8 *, s32, s32, s32);
u8 uPlayerPreview_applyUnitParam(u8 *, s32, s32);
extern s32 data_00c84290;

void uPlayerPreview_setMotion(uPlayerPreview *this, s32 motionId, s32 arg2) {
    u8 *pData;
    u8 state;
    s32 *pTable;

    if (motionId == 4 || motionId == 7) {
        func_008f9574((u8 *)this, 0x28);
    }

    pData = (u8 *)this->base.base.mBillboard;
    state = pData[7];

    if (state == 0) {
        pData[7] = 1;
        pTable = (s32 *)((u8 *)this + 0xD5C);
        ((u8 *)pTable[0x15C / 4])[8] = 0;
        ((u8 *)pTable[0x15C / 4])[9] = 0;

        if (arg2 != 0) {
            func_008fa314((u8 *)this, 3, 1, 0);
        } else {
            func_008fa314((u8 *)this, 0, 1, 0);
        }

        pData[7] = uPlayerPreview_applyUnitParam((u8 *)this, data_00c84290 + (arg2 * 4) + (motionId << 5), 0);

        if (motionId == 4 || motionId == 7) {
            func_00a39e58((u8 *)this, 1);
            func_0090820c();
            return;
        }
        if (motionId == 3) {
            func_00a39e58((u8 *)this, 1);
            return;
        }
    } else if (state == 1) {
        if (func_008fb45c((u8 *)this) != 0) {
            pData[7] = pData[7] + 1;
            uPlayerPreview_applyUnitParam((u8 *)this, data_00c84290 + (arg2 * 4) + (motionId << 5), 1);
            return;
        }
    } else if (state == 2) {
        if (func_008d4984((u8 *)this) == 0) {
            if (func_008fb45c((u8 *)this) != 0) {
                if (arg2 != 0) {
                    func_008cd8c0(this, 3, 6, 0);
                    return;
                }
                func_008cd8c0(this, 0, 6, 0);
                return;
            }
        }
    }
}
