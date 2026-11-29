#include "types.h"

s32 func_0057a154();
s32 uFilter_dtor_00565098(u8 *);
extern s32 data_00b54ad8;

void uSceneCapture_dtor_0030d2cc(u8 *arg0) {
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b54ad8;
    if ((*(s32 *)((u8 *)(arg0) + 0x98)) != 0) {
        func_0057a154();
        (*(s32 *)((u8 *)(arg0) + 0x98)) = 0;
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x9C)) != 0) {
        func_0057a154();
        (*(s32 *)((u8 *)(arg0) + 0x9C)) = 0;
    }
    uFilter_dtor_00565098(arg0);
}
