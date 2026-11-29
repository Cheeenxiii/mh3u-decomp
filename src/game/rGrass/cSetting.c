#include "types.h"
#include "game/rGrass/cSetting.h"

void func_005b4774(void);
void func_0097e030(s32 arg0);
extern s32 data_00b7423c;
s32 forEachReverse(u8 *, void (*)(void), s32, s32);

/* name: destroyGrassSetting */
u8 *rGrass_cSetting_dtor_005b70cc(u8 *arg0) {
    *(s32 **)arg0 = &data_00b7423c;

    if (*(s32 *)(arg0 + 0x4A0) != 0) {
        func_0097e030(*(s32 *)(arg0 + 0x4A0));
        *(s32 *)(arg0 + 0x4A0) = 0;
    }

    if (*(s32 *)(arg0 + 0x4A4) != 0) {
        func_0097e030(*(s32 *)(arg0 + 0x4A4));
        *(s32 *)(arg0 + 0x4A4) = 0;
    }

    if (*(s32 *)(arg0 + 0x4A8) != 0) {
        func_0097e030(*(s32 *)(arg0 + 0x4A8));
        *(s32 *)(arg0 + 0x4A8) = 0;
    }

    forEachReverse(arg0 + 0x460, func_005b4774, 0x20, 2);
    return arg0;
}
