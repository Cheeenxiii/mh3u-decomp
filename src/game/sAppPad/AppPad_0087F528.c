#include "types.h"

s32 sAppPad_AppPad_vf8();
extern s32 data_00d69b08;

void sAppPad_AppPad_vf9(void) {
    (*(s32 (**)(void **, s32))((u8 *)(*(*(void ***)((u8 *)(&data_00d69b08) + 4))) + 0x2C))((*(void ***)((u8 *)(&data_00d69b08) + 4)), sAppPad_AppPad_vf8());
}
