/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateSoundVolume */
#include "types.h"

extern void func_0083cbc0();

typedef struct {
    u8 pad[0x800];
    u16 field_0x7e;
} UnkStruct;

typedef struct {
    u8 pad[0x1800 + 0x248];
    UnkStruct *unk;
} UnkStruct2;

void func_008505c8(UnkStruct2 *a0, s32 a1, s32 a2, s32 a3)
{
    s16 tmp;
    u8 val;
    UnkStruct *p;

    if (a3 == 0) {
        return;
    }

    func_0083cbc0();

    val = *(u8 *)((u8 *)a0 + 0x1800 + 0x248);

    if (val != 0) {
        tmp = (s16)(s32)((f32)val * 0.000015258789f * (f32)(u32)a3);
        if (tmp <= 0) {
            tmp = 1;
        }
        p = a0->unk;
        p->field_0x7e += tmp;
    }
}
