/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad[0x84];
    u32 (*unk84)(void *);
} UnkStruct;

typedef struct {
    u8 pad[0xf0];
    u8 *unkF0;
} UnkStruct2;

void func_003b7b00(void *r0, UnkStruct *r1, void *r2, float s0)
{
    u32 temp;
    UnkStruct2 *r5;

    r5 = (UnkStruct2 *)r0;
    temp = r1->unk84(r1) & 0xff;
    initEffect_003b7b64(r5, r1, r2, s0, temp, 2);
    r5->unkF0[0x2c] = 0;
}
