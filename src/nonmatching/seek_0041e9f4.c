/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x1c];
    s32 (*unk1c)(void *);
    u8 pad20[0x8];
    u32 unk28;
    u8 pad2c[0x10];
    s32 unk3c;
} UnkStruct1;

typedef struct {
    u8 pad0[0x48];
    s32 (*unk48)(void *);
} UnkStruct2;

extern s32 *lbl_0041ea88;

void seek_0041e9f4(void *r6, UnkStruct1 *r4, s32 r5, s32 r7)
{
    s32 var;

    if (r4->unk1c(r4) != 0) {
        ((UnkStruct2 *)r6)->unk48(r6);

        if (r7 == 0) {
            var = lbl_0041ea88[0];
            func_00961f84(var, r4, r4->pad20, r5, (r4->unk28 >> 31) + 1);
            r4->unk3c += r5;
        } else if (r7 == 1) {
            var = lbl_0041ea88[0];
            func_00961f44(var, r4, r4->pad20, r5, (r4->unk28 >> 31) + 1);
            r4->unk3c = r5;
        }
    }
}
