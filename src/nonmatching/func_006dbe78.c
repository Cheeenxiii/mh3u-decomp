/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[5];
    u8 unk5;
} UnkStruct0;

typedef struct {
    u8 pad0[0x28];
    f32 unk28;
    f32 unk2c;
    f32 unk30;
} UnkStruct1;

extern s32 func_006dbe78_helper(s32 *);
extern void func_006dbe78_2(void *, s32, s32, s32);
extern void func_006dbe78_3(void *, s32, s32, f32);
extern void func_006dbe78_4(void *);
extern void func_006dbe78_5(void *);

void func_006dbe78(s32 *arg0)
{
    UnkStruct0 *temp_r0;
    UnkStruct1 *temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    f32 temp_f0;
    f32 temp_f1;
    s32 var_r1;

    temp_r0 = (UnkStruct0 *)((u8 *)arg0 + 0x1A48);
    switch (temp_r0->unk5) {
    case 0:
        temp_r0->unk5 = 1;
        func_006dbe78_2(arg0, 0, 0, 0x28);
        func_006dbe78_4(arg0);
        return;
    case 1:
        if (func_006dbe78_helper(arg0) != 0) {
            temp_r0_2 = (UnkStruct1 *)((u8 *)arg0 + 0x1A48);
            temp_r0->unk5 = temp_r0->unk5 + 1;
            func_006dbe78_2(arg0, 0, 4, 0x6E);
            temp_f0 = 0.0f;
            temp_r0_2->unk28 = temp_f0;
            temp_r0_2->unk2c = temp_f0;
            func_006dbe78_4(arg0);
        }
        return;
    case 2:
        func_006dbe78_3(arg0, 1, 0xA, 0.0f);
        temp_r0_2 = (UnkStruct1 *)((u8 *)arg0 + 0x1A48);
        temp_f1 = temp_r0_2->unk28;
        temp_f0 = temp_r0_2->unk2c;
        temp_f0 = temp_f1 - temp_f0;
        temp_r0_2->unk28 = temp_f0;
        temp_r0_2->unk2c = temp_f1;
        temp_r0_3 = (s32)temp_f0;
        if (temp_r0_3 > 0) {
            return;
        }
        temp_r0->unk5 = temp_r0->unk5 + 1;
        func_006dbe78_2(arg0, 0, 4, 0x70);
        func_006dbe78_4(arg0);
        return;
    case 3:
        if (func_006dbe78_helper(arg0) != 0) {
            func_006dbe78_5(arg0);
        }
        return;
    }
}
