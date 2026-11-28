/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad[0xd0];
    s32 unkD0;
    s32 unkD4;
} UnkStruct1;

typedef struct {
    u8 pad[0x5c];
    f32 unk5C;
    f32 unk60;
} UnkStruct2;

typedef struct {
    u8 pad[0xd5c];
    UnkStruct1 *unkD5C;
} UnkStruct0;

void func_0064958c(UnkStruct0 *r0)
{
    UnkStruct1 *r1;
    UnkStruct2 *r3;
    f32 s0;

    r1 = r0->unkD5C;
    s0 = *(f32 *)0x006495b0;
    r3 = (UnkStruct2 *)r1;
    r3->unk60 = s0;
    r3->unk5C = s0;
    r1 = r0->unkD5C;
    r1->unkD0 = r1->unkD4;
}
