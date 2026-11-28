/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00b687dc;
extern s32 data_00d69b08;

u8 *uShadow_vf27(u8 *arg0) {
    s32 *p;
    s32 *q;

    p = &data_00d69b08;
    q = (s32 *)0;
    if ((*(s32 *)((u8 *)(arg0) + 0x31C)) != 0) {
        (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b687dc;
        (*(s32 (**)())((u8 *)(*(*(void ***)((u8 *)(p) + 4))) + 0x2C))();
        (*(s32 *)((u8 *)(arg0) + 0x31C)) = (s32)q;
    } else {
        (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b687dc;
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x320)) != 0) {
        (*(s32 (**)())((u8 *)(*(*(void ***)((u8 *)(p) + 4))) + 0x2C))();
        (*(s32 *)((u8 *)(arg0) + 0x320)) = (s32)q;
    }
    return arg0;
}
