/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initMotionData */
#include "types.h"

typedef struct {
    u8 pad[0xd5c];
    u8 *field_d5c;
} uPlayer;

extern f32 data_008ce1bc;
extern void func_008d3500(u8 *p);

void func_008ce018(uPlayer *self)
{
    s32 i;
    u8 *p;
    u32 *arr;

    p = self->field_d5c;
    arr = (u32 *)((u8 *)self + 0xd5c);
    for (i = 0; i < 0x1d; i++) {
        p[0xc164 + i] = 0;
        ((u32 *)arr)[0] = ((u32 *)arr)[0];
        *(f32 *)((u8 *)arr[0] + 0x15c + i * 12 + 4) = 0.0f;
        *(f32 *)((u8 *)arr[0] + 0x15c + i * 12) = 0.0f;
        *(u16 *)((u8 *)arr[0] + 0x15c + i * 2) = 0;
        p[0xc184 + i] = 0;
    }
    func_008d3500(p);
}
