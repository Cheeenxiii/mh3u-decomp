/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uPlayer.h"

typedef struct {
    u8 pad00[0xE0];
    volatile u16 value;
} uPlayerField123C;

typedef struct {
    u8 pad00[0x6E0];
    volatile u16 value;
} uPlayerField123CDirect;

typedef struct {
    u8 pad00[0x2E4];
    f32 value;
} uPlayerField1240;

extern s32 func_00a39894(uPlayer *this);
extern u16 func_008f26fc(uPlayer *this, s32 arg1, s32 arg2, s32 arg3);
extern u16 func_00907b24(uPlayer *this, u16 arg1, u32 *arg2);

/* name: updateRideState */
void func_008fa164(uPlayer *this)
{
    u32 temp;
    u16 value;

    if (func_00a39894(this) == 0) {
        return;
    }

    value = func_008f26fc(this, 6, 0, -1);
    value = func_00907b24(this, value, &temp);

    ((uPlayerField123C *)((u8 *)(*(void **)((u8 *)this + 0xD5C)) + 0x600))->value = value;

    if (((uPlayerField123C *)((u8 *)(*(void **)((u8 *)this + 0xD5C)) + 0x600))->value > 700) {
        ((uPlayerField123C *)((u8 *)(*(void **)((u8 *)this + 0xD5C)) + 0x600))->value = 700;
    }

    ((uPlayerField1240 *)((u8 *)(*(void **)((u8 *)this + 0xD5C)) + 0x400))->value =
        (f32)((uPlayerField123CDirect *)(*(void **)((u8 *)this + 0xD5C)))->value * 0.001f;
}
