/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uCharacter.h"

s32 func_008fa314(u8 *, s32, s32, s32);
u16 func_008fb45c(u8 *);
s32 func_008fd868(u8 *, u8, s32, s32, s32);
s32 func_00955b38(s32, u8 *, s32);
s32 func_00a39894(u8 *);
s32 uPlayerTest_update(u8 *);
void uPlayer_calcMotionFrame(void);
extern s32 *data_00c1bd40;
extern s32 data_01d2e944;

/* name: updateBillboard */
void func_0092e88c(uCharacter *arg0, s32 arg1) {
    u8 temp_r1;

    func_00955b38(*data_00c1bd40, (u8 *)arg0,
                  (s32)(arg0->mBillboard + 0xB34));
    temp_r1 = *(u8 *)(arg0->mBillboard + 7);
    if (temp_r1 == 0) {
        *(u8 *)(arg0->mBillboard + 7) = 1;
        func_008fa314((u8 *)arg0, arg1 != 0 ? 3 : 0, 0, 0);
        func_00a39894((u8 *)arg0);
        if (data_01d2e944 != 0) {
            uPlayerTest_update((u8 *)arg0);
        }
        uPlayer_calcMotionFrame();
        return;
    }
    if (temp_r1 == 1 && func_008fb45c((u8 *)arg0) != 0) {
        func_008fd868((u8 *)arg0, *(u8 *)(arg0->mBillboard + 0x3D),
                      4, 0, 0);
    }
}
