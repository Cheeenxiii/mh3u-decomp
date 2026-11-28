#include "types.h"

s32 func_0097e030();

void releaseResources_0096e970(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0x290)) != 0) {
        func_0097e030();
        (*(s32 *)((u8 *)(arg0) + 0x290)) = 0;
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x210)) != 0) {
        func_0097e030();
        (*(s32 *)((u8 *)(arg0) + 0x210)) = 0;
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x1FC)) != 0) {
        func_0097e030();
        (*(s32 *)((u8 *)(arg0) + 0x1FC)) = 0;
    }
}
