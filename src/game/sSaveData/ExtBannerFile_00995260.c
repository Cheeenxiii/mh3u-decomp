#include "types.h"

void func_0097e030(s32 arg0);
extern s32 data_00b77414;

u8 *sSaveData_ExtBannerFile_vf0(u8 *arg0) {
    s32 v;

    v = *(s32 *)(arg0 + 0x114);
    *(s32 **)arg0 = &data_00b77414;
    if (v != 0) {
        func_0097e030(v);
        *(s32 *)(arg0 + 0x114) = 0;
    }
    return arg0;
}
