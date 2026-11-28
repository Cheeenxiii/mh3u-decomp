/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initEffect */
#include "types.h"

typedef struct {
    u8 pad0[0x3c8];
    f32 unk3C8;
    u8 pad3CC[0x8];
    f32 unk3D4;
    f32 unk3D8;
    f32 unk3DC;
    f32 unk3E0;
    u8 pad3E4[0x3E0];
    u32 unk7C4;
    u8 pad7C8[0x4];
    u32 unk7CC;
    u8 pad7D0[0x14];
    u32 unk7E4;
} Effect;

extern void func_00063be20(void *);
extern void *func_0002ad074(void);
extern u32 *lbl_002ad074;

void func_001f25c0(f32 a, f32 b, f32 c)
{
    Effect *e;
    void *res;
    f32 zero;

    zero = 0.0f;
    res = func_0002ad074();
    e = (Effect *)res;
    e->unk3C8 = zero;
    e->unk3D4 = a;
    e->unk3D8 = b;
    e->unk3DC = zero;
    e->unk3E0 = zero;
    e->unk7C4 = 0;
    e->unk7CC = 0;
    e->unk7E4 = 1;
    func_00063be20((void *)lbl_002ad074);
}
