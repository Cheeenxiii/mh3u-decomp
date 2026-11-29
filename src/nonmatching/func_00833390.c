/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uCharacter.h"

s32 func_00830f80(s32);
s32 func_008322a8(s32, s32);
s32 func_00a33b50(void *, s32, s32);
s32 uCharacter_getJointPos(s32, s32, u16, u8 *);
extern s32 data_00c1bff8;

/* updateCharacter */
void func_00833390(s32 arg0) {
    u8 *p;
    u8 *q;
    u8 c;
    u16 w;

    p = *(u8 **)((u8 *)arg0 + 0x1a48);
    q = *(u8 **)(p + 0xa98);
    c = *q;
    if (c == 0xfe || c == 0xfc) {
        *(u8 *)(p + 0xf4) = 0;
    } else {
        w = *(u16 *)(q + 8);
        uCharacter_getJointPos(arg0, func_00a33b50((void *)data_00c1bff8, *(u8 *)(p + 3), *(u8 *)(p + 0xa)), w, p + 0x38);
        p = *(u8 **)((u8 *)arg0 + 0x1a48);
        *(u32 *)(p + 0x84) = *(u16 *)(*(u8 **)(p + 0xa98) + 0xa);
        func_008322a8(arg0, 0);
    }
    func_00830f80(arg0);
}
