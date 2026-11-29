/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_004dc8f0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_004dcc7c(u8 *arg0, s32 arg1);
void func_004dd6d8(s32 arg0, u8 *arg1);
void release_004de9ac(u8 *arg0, s32 arg1);
void setFlags_00535d70(u8 *self, u8 *arg1, s32 arg2);
void uIDCockpitItem_setId(u8 *arg0, s32 arg1, s32 arg2);
extern s32 data_00c43360;

typedef s32 VFn36(void *);
void func_004dd10c(s32 arg0, u8 *arg1) {
    s16 temp_r1;
    u8 *temp_r6;
    u8 temp_r0;

    temp_r1 = LD(s16, arg1, 0xC);
    temp_r6 = (u8 *) (data_00c43360 + 0x18 + (temp_r1 * 0xC) + 0x5800 + 0x344);
    func_004dc8f0(arg0, (s32) temp_r1, (s32) (LD(s16, arg1, 0xE)), 1);
    setFlags_00535d70((u8 *) arg0, LDP(u8, arg0, 0x4F0), 0);
    temp_r0 = *temp_r6;
    switch (temp_r0) {
    case 2:
        func_004dcc7c((u8 *) arg0, 2);
        release_004de9ac((u8 *) arg0, 0);
        func_004dd6d8(arg0, arg1);
        return;
    case 1:
        uIDCockpitItem_setId(LDP(u8, arg0, 0x4F4), 0x32, 0);
        setFlags_00535d70((u8 *) arg0, LDP(u8, arg0, 0x4F0), 1);
        /* fallthrough */
    case 0:
        func_004dcc7c((u8 *) arg0, 0);
        release_004de9ac((u8 *) arg0, 1);
        VCALL(LDP(void *, arg0, 0x55C), 0x36, VFn36)(LDP(void *, arg0, 0x55C));
        return;
    }
}
