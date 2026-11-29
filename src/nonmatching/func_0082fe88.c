#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned char u8; typedef unsigned u32; typedef int s32; typedef float f32;
typedef struct V4 { f32 x, y, z, w; } V4;
typedef struct R { u8 pad[0x50]; P(u8) p; } R;
typedef struct Cur { u8 pad0[3]; u8 b3; u8 pad1[6]; u8 ba; u8 padx[0x3c-0xb]; s32 f3c; u8 pad2[0xdc - 0x40]; u8 state; u8 pad3[0x120 - 0xdd]; s32 f120; u8 pad4[0x130 - 0x124]; V4 v; u8 pad5[0x25e - 0x140]; u8 f25e; u8 pad6[0x280 - 0x25f]; s32 f280; } Cur;
typedef struct Self { u8 pad[0x1a48]; P(Cur) cur; } Self;
extern P(u8) data_00c1bff8;
extern u8 *func_00a33b50(u8 *, s32, s32);
extern void func_00844160(Self *, s32);
static __inline void sset(V4 *o, const f32 *p) { V4 t; t.x = p[0]; t.y = p[1]; t.z = p[2]; t.w = 0.0f; *o = t; }
void func_0082fe88(Self *self, u32 st)
{
    u32 s = st;
    s32 k = 0;
    const f32 *src;
    switch (st) {
    case 0xfe:
        s = 1; k = s;
        src = (const f32 *)(*(u8 **)(func_00a33b50(data_00c1bff8, self->cur->b3, self->cur->ba) + 0x50) + 0x20);
        break;
    case 0xff:
        s = 1; k = 2;
        src = (const f32 *)(*(u8 **)(func_00a33b50(data_00c1bff8, self->cur->b3, self->cur->ba) + 0x50) + 0x10);
        break;
    case 1: case 2:
        src = (const f32 *)(*(u8 **)(func_00a33b50(data_00c1bff8, self->cur->b3, self->cur->ba) + 0x50) + 0x10);
        break;
    default:
        src = *(const f32 **)(func_00a33b50(data_00c1bff8, self->cur->b3, self->cur->ba) + 0x50);
        break;
    }
    sset(&self->cur->v, src);
    func_00844160(self, k);
    if (self->cur->state != s) {
        switch (s) {
        case 3:
            self->cur->f280 = *(s32 *)(func_00a33b50(data_00c1bff8, self->cur->b3, self->cur->ba) + 0x70);
            break;
        case 2:
            if (self->cur->f25e == 0) break;
        case 0: case 4:
            self->cur->f3c = self->cur->f120;
            break;
        }
        self->cur->state = s;
    }
}
