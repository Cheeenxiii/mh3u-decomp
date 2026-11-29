/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_006bd0cc(s32 arg0, s32 arg1, s32 arg2);
void func_006bd280(s32 arg0, s32 arg1);
void func_006bd790(s32 arg0, s32 arg1);
void func_006bd91c(s32 arg0, s32 arg1);
void func_006bda14(u8 *self);
void func_006bda88(s32 arg0, s32 arg1);
void func_006bdfcc(s32 arg0, s32 arg1);
void func_006be49c(s32 arg0, s32 arg1);
void func_006bf4f4(s32 arg0, s32 arg1, s32 arg2);
void func_006bfbc0(s32 arg0, s32 arg1);
void func_006c1060(s32 arg0, s32 arg1);
void uEm025_updateMode(s32 arg0, s32 arg1, s32 arg2);
void uEm066_updateDeath(s32 arg0, s32 arg1);
void uEm066_updateMove(s32 arg0, s32 arg1);
void updateCameraRotation(s32 arg0, s32 arg1, s32 arg2);
void updateMode(s32 arg0, s32 arg1);
void func_006b274c(u8 *arg0, s32 arg2) {
    u8 temp_r1;

    temp_r1 = LD(u8, LDP(void, arg0, 0x1A48), 0xE0);
    switch (temp_r1) {
    default:
        return;
    case 0x0:
        func_006bd0cc((s32) arg0, 0, arg2);
        return;
    case 0x1:
        func_006bd0cc((s32) arg0, 1, arg2);
        return;
    case 0x2:
        func_006bd280((s32) arg0, 0);
        return;
    case 0x3:
        func_006bd790((s32) arg0, 0);
        return;
    case 0x4:
        func_006bd790((s32) arg0, 1);
        return;
    case 0x5:
        func_006bd91c((s32) arg0, 0);
        return;
    case 0x6:
        func_006bd91c((s32) arg0, 1);
        return;
    case 0x7:
        func_006bda14(arg0);
        return;
    case 0x8:
        func_006bda14(arg0);
        return;
    case 0x9:
        func_006bda14(arg0);
        return;
    case 0xA:
        func_006bda14(arg0);
        return;
    case 0xB:
        func_006bda14(arg0);
        return;
    case 0xC:
        func_006bda14(arg0);
        return;
    case 0xD:
        func_006bda88((s32) arg0, 0);
        return;
    case 0xE:
        updateMode((s32) arg0, 0);
        return;
    case 0xF:
        func_006bdfcc((s32) arg0, 0);
        return;
    case 0x11:
        uEm066_updateDeath((s32) arg0, 0);
        return;
    case 0x12:
        uEm025_updateMode((s32) arg0, 0, 0);
        return;
    case 0x13:
        uEm025_updateMode((s32) arg0, 1, 0);
        return;
    case 0x14:
        func_006bf4f4((s32) arg0, 0, 0);
        return;
    case 0x15:
        func_006bfbc0((s32) arg0, 0);
        return;
    case 0x16:
        func_006bda14(arg0);
        return;
    case 0x17:
        func_006bda14(arg0);
        return;
    case 0x18:
        func_006bda14(arg0);
        return;
    case 0x19:
        func_006bda14(arg0);
        return;
    case 0x1A:
        func_006bda14(arg0);
        return;
    case 0x1B:
        func_006bda14(arg0);
        return;
    case 0x1C:
        func_006bdfcc((s32) arg0, 1);
        return;
    case 0x1D:
        uEm066_updateDeath((s32) arg0, 1);
        return;
    case 0x1E:
        func_006bf4f4((s32) arg0, 1, 0);
        return;
    case 0x1F:
        func_006bd280((s32) arg0, 1);
        return;
    case 0x20:
        func_006bfbc0((s32) arg0, 1);
        return;
    case 0x21:
        func_006bd0cc((s32) arg0, 2, arg2);
        return;
    case 0x22:
        func_006bd0cc((s32) arg0, 3, arg2);
        return;
    case 0x23:
        updateCameraRotation((s32) arg0, 0, 0);
        return;
    case 0x24:
        updateCameraRotation((s32) arg0, 1, 0);
        return;
    case 0x25:
        updateCameraRotation((s32) arg0, 0, 1);
        return;
    case 0x26:
        updateCameraRotation((s32) arg0, 1, 1);
        return;
    case 0x27:
        uEm025_updateMode((s32) arg0, 2, 0);
        return;
    case 0x28:
        func_006bda88((s32) arg0, 1);
        return;
    case 0x29:
        uEm025_updateMode((s32) arg0, 0, 1);
        return;
    case 0x2A:
        uEm025_updateMode((s32) arg0, 2, 1);
        return;
    case 0x10:
    case 0x2B:
        func_006be49c((s32) arg0, 0);
        return;
    case 0x2C:
        func_006bd280((s32) arg0, 2);
        return;
    case 0x2D:
        func_006bd280((s32) arg0, 3);
        return;
    case 0x2E:
        func_006bfbc0((s32) arg0, 2);
        return;
    case 0x2F:
        uEm025_updateMode((s32) arg0, 3, 0);
        return;
    case 0x30:
        func_006bd280((s32) arg0, 4);
        return;
    case 0x31:
        func_006be49c((s32) arg0, 1);
        return;
    case 0x32:
        uEm066_updateMove((s32) arg0, 0);
        return;
    case 0x33:
        updateMode((s32) arg0, 1);
        return;
    case 0x34:
        uEm025_updateMode((s32) arg0, 4, 0);
        return;
    case 0x35:
        uEm025_updateMode((s32) arg0, 4, 1);
        return;
    case 0x36:
        uEm066_updateMove((s32) arg0, 1);
        return;
    case 0x37:
        func_006c1060((s32) arg0, 0);
        return;
    case 0x38:
        func_006c1060((s32) arg0, 1);
        return;
    case 0x39:
        func_006c1060((s32) arg0, 2);
        return;
    case 0x3A:
        func_006c1060((s32) arg0, 3);
        return;
    }
}
