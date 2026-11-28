/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x90];
    u32 unk90;
    u32 unk94;
    u8 pad98[0x10];
} unk_struct;

typedef struct {
    u8 pad0[0xa4];
    u32 unkA4;
    u32 unkA8;
    u32 unkAC;
    u32 unkB0;
    u32 unkB4;
    u32 unkB8;
    u8 padBC[0x10];
    f32 unkCC;
    u8 padD0[0xc];
    f32 unkDC;
    u8 padE0[0x4];
    u32 unkE4;
    u32 unkE8;
    u8 padEC[0x4];
    u32 unkF0;
    u32 unkF4;
    u32 unkF8;
    u8 padFC[0x8];
    u8 unk104;
} local_struct;

extern unk_struct* func_00168000(void);
extern void rGUI_zeroMemory(void*);
extern void func_00180d48(u32, void*, u32, u32);
extern void castConvex_0016bef4(u32, u32, u32, u32, f32, u32, void*);

void func_001680e0(u32 r0, u32 r1, u32 r2, u32 r3, f32 s16, u32 r4)
{
    local_struct local;
    unk_struct* p;

    p = func_00168000();

    local.unkA4 = 0;
    local.unkE4 = 0;
    local.unkE8 = 0;
    local.unkF0 = 0;
    local.unkF4 = 0;
    local.unkF8 = 0;
    local.unk104 = 0;
    local.unkB4 = 7;
    local.unkB8 = p->unk90;
    local.unkB0 = p->unk94;
    local.unkCC = 1.0f;
    local.unkDC = 1.0f;

    rGUI_zeroMemory(&local.unkA8);

    func_00180d48(r0, &local, r4, 0);

    castConvex_0016bef4(r0, r1, r2, r3, s16, r4, &local);
}
