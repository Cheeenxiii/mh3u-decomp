/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_008157f8(s32 arg0);
void func_00815dec(s32 arg0, s32 arg1, s32 arg2);
void func_008162ec(s32 arg0);
void func_008164bc(s32 arg0);
void func_00816700(s32 arg0, s32 arg1);
void func_00816ed8(s32 arg0, s32 arg1);
void func_0081725c(s32 arg0, s32 arg1, s32 arg2);
void func_00817978(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void uEm025_spawnEffect(s32 arg0);
void uEm066_updateHoming_00815954(s32 arg0, s32 arg1);
void updateState_00815414(s32 arg0, s32 arg1);
void updateState_0080df10(u8 *arg0, s32 arg2, s32 arg3) {
    u8 temp_r1;

    temp_r1 = LD(u8, LDP(void, arg0, 0x1A48), 0xE0);
    switch ((u32) temp_r1) {
    case 0:
        updateState_00815414((s32) arg0, 0);
        return;
    case 1:
        func_008157f8((s32) arg0);
        return;
    case 2:
        uEm066_updateHoming_00815954((s32) arg0, 1);
        return;
    case 3:
        uEm066_updateHoming_00815954((s32) arg0, 0);
        return;
    case 4:
        func_00815dec((s32) arg0, 1, 0);
        return;
    case 5:
        func_00815dec((s32) arg0, 0, 0);
        return;
    case 6:
        func_008162ec((s32) arg0);
        return;
    case 7:
        func_008164bc((s32) arg0);
        return;
    case 8:
        func_00816700((s32) arg0, 0);
        return;
    case 9:
        uEm025_spawnEffect((s32) arg0);
        return;
    case 10:
        func_00816ed8((s32) arg0, 0);
        return;
    case 11:
        func_0081725c((s32) arg0, 1, 0);
        return;
    case 12:
        func_0081725c((s32) arg0, 0, 0);
        return;
    case 13:
        func_00817978((s32) arg0, 1, arg2, arg3);
        return;
    case 14:
        func_00816ed8((s32) arg0, 1);
        return;
    case 15:
        func_0081725c((s32) arg0, 1, 1);
        return;
    case 16:
        func_0081725c((s32) arg0, 0, 1);
        return;
    case 17:
        func_0081725c((s32) arg0, 1, 2);
        return;
    case 18:
        func_0081725c((s32) arg0, 0, 2);
        return;
    case 19:
        func_00816ed8((s32) arg0, 2);
        return;
    case 20:
        func_00816700((s32) arg0, 1);
        return;
    case 21:
        func_00817978((s32) arg0, 2, arg2, arg3);
        return;
    case 22:
        func_00817978((s32) arg0, 3, arg2, arg3);
        return;
    }
}
