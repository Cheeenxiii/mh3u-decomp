/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x5];
    u8 unk5;
} UnkStruct0;

extern void func_006d17d4(void);

void func_006d17d4(void)
{
    UnkStruct0 *p;
    u8 v;

    p = *(UnkStruct0 **)((u8 *)0 + 0x1a48);
    v = p->unk5;
    if (v == 0) {
        goto lbl_6d185c;
    }
    if (v != 1) {
        return;
    }
    if (func_083336c(0, 3, 0.0f, 1.0f) != 0) {
        func_082fbbc(0, 0.0f);
        if (func_082d430(0, 0) != 0) {
            func_082d1cc(0);
            return;
        }
    }
    p->unk5 = 1;
    func_082fe88(0, 0);
    func_082d278(0, 0, 0, 1, 0);
    func_0839968(0);
    func_083c6cc(0);
    func_083db3c(0);
    p = *(UnkStruct0 **)((u8 *)0 + 0x1a48);
    *(f32 *)((u8 *)p + 0x268) = 0.0f;
    p = *(UnkStruct0 **)((u8 *)0 + 0x1a48);
    *(f32 *)((u8 *)p + 0x278) = 0.0f;
    p = *(UnkStruct0 **)((u8 *)0 + 0x1a48);
    func_0586758((u8 *)p + 0x260, func_0584cd8((u8 *)p + 0x38, (u8 *)p + 0x288));
    p = *(UnkStruct0 **)((u8 *)0 + 0x1a48);
    func_0586758((u8 *)p + 0x270, 0);
    return;

lbl_6d185c:
    func_082d1cc(0);
}
