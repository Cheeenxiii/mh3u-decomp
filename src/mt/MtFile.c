#include "types.h"

void MtFile_vf16(u8 *arg0) {
    (*(s32 (**)(u8 *, u8))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x4C))(arg0, (*(u8 *)((u8 *)(arg0) + 8)));
}
