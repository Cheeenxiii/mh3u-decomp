/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uPlayer.h"

/* name: updatePlayer */
void func_008fa164(uPlayer *this)
{
    u16 value;
    u32 base;
    u16 raw;
    f32 scale;
    u16 tmp;

    if (func_00a39894(this) != 0) {
        value = (u16)func_008f26fc(this, 6, 0, -1);
        value = (u16)func_00907b24(this, value, &tmp);
        base = *(u32 *)((u8 *)this + 0xd5c);
        *(u16 *)((u8 *)base + 0x600 + 0xe0) = value;
        if (*(u16 *)((u8 *)base + 0x600 + 0xe0) > 0x2bc) {
            *(u16 *)((u8 *)base + 0x600 + 0xe0) = 0x2bc;
        }
        raw = *(u16 *)((u8 *)base + 0x6e0);
        scale = (f32)raw * 0.01f;
        *(f32 *)((u8 *)base + 0x400 + 0x2e4) = scale;
    }
}
