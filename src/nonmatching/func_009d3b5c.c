/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x3c4];
    s32 unk3c4;
    u8 pad3c8[0x44c - 0x3c8];
    s32 unk44c;
} UnkStruct;

typedef struct {
    u8 pad0[0x424];
    s32 unk424;
    s32 unk428;
    u8 pad42c[0x458 - 0x42c];
    s32 unk458;
    u8 pad45c[0x464 - 0x45c];
    f32 unk464;
    u8 pad468[0x480 - 0x468];
    s32 unk480;
    s32 unk484;
    s32 unk488;
} UnkStruct2;

extern void *func_0086f18c(void);
extern void rGUI_zeroMemory(void *p, s32 v);
extern UnkStruct *lbl_00000000;

void func_009d3b5c(void)
{
    UnkStruct2 *r4;
    UnkStruct *r0;
    void *p;

    p = func_0086f18c();
    r4 = (UnkStruct2 *)p;
    r4->unk458 = 0;
    r4->unk464 = 0.0f;
    r4->unk480 = (s32)((u8 *)r4 - 0x28);
    rGUI_zeroMemory((u8 *)r4 - 0x28, 0x50);
    r4->unk484 = -1;
    r4->unk488 = -1;
    r0 = lbl_00000000;
    r4->unk424 = r0->unk3c4;
    r4->unk428 = r0->unk44c;
}
