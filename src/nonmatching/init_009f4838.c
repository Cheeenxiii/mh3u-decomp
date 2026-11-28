/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x424];
    u32 unk424;
    u32 unk428;
    u8 pad42c[0x430 - 0x42c];
    u32 unk430;
    u32 unk434;
    u32 unk438;
    u32 unk43c;
    u32 unk440;
    u32 unk444;
    u32 unk448;
    u32 unk44c;
    u32 unk450;
    u32 unk454;
    u32 unk458;
    u32 unk45c;
    u32 unk460;
} UnkStruct;

typedef struct {
    u8 pad0[0x424];
    u32 unk424;
    u32 unk428;
    u8 pad42c[0x4ac - 0x42c];
    u32 unk4ac;
} UnkStruct2;

extern UnkStruct2 *func_009f4838_helper(void);

void init_009f4838(UnkStruct *self)
{
    UnkStruct2 *other;
    u32 *p;

    p = (u32 *)((u8 *)self + 0x430);
    self->unk460 = (u32)p;
    *p = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
    p[5] = 0;
    p[6] = 0;
    p[7] = 0;
    p[8] = 0;
    p[9] = 0;
    p[10] = 0;
    p[11] = 0;
    other = func_009f4838_helper();
    self->unk424 = other->unk424;
    self->unk428 = other->unk4ac;
}
