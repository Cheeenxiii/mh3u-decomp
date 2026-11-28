/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[5];
    u8 unk5;
} UnkStruct;

typedef struct {
    u8 pad0[8];
    f32 unk8;
} UnkStruct2;

typedef struct {
    f32 unk0;
    f32 unk4;
    UnkStruct2 *unk8;
} UnkStruct3;

void updateDemoSequence_0069322c(void *arg0);
void func_0069322c_1(void *arg0);
void func_0069322c_2(void *arg0);
s32 func_0069322c_3(void *arg0);
void func_0069322c_4(void *arg0, s32 a, s32 b, s32 c);
void func_0069322c_5(void *arg0);
void func_0069322c_6(void *arg0, s32 a, s32 b, f32 c);
void func_0069322c_7(void *arg0);

void updateDemoSequence_0069322c(void *arg0)
{
    UnkStruct *temp_r4;
    UnkStruct3 *temp_r0;
    u8 *temp_r1;
    s32 temp;

    temp_r4 = (UnkStruct *)((u8 *)arg0 + 0x1A48);

    switch (*(u8 *)((u8 *)(*(void **)temp_r4) + 5)) {
    case 0:
        temp_r1 = (u8 *)(*(void **)temp_r4);
        temp_r1[5] = 1;
        func_0069322c_1(arg0);
        func_0069322c_2(arg0);
        break;
    case 1:
        if (func_0069322c_3(arg0) == 0) {
            break;
        }
        temp_r1 = (u8 *)(*(void **)temp_r4);
        temp_r1[5] = temp_r1[5] + 1;
        func_0069322c_4(arg0, 0x18, 0, 0);
        temp_r0 = (UnkStruct3 *)((u8 *)(*(void **)temp_r4) + 0x28);
        temp_r0->unk0 = 0.0f;
        temp_r0->unk4 = 0.0f;
        func_0069322c_5(arg0);
        break;
    case 2:
        func_0069322c_6(arg0, 1, 0xA, 0.0f);
        temp_r0 = (UnkStruct3 *)((u8 *)(*(void **)temp_r4) + 0x28);
        temp_r0->unk0 = temp_r0->unk0 - temp_r0->unk8->unk8;
        temp = (s32)temp_r0->unk0;
        if (temp > 0) {
            break;
        }
        temp_r1 = (u8 *)(*(void **)temp_r4);
        temp_r1[5] = temp_r1[5] + 1;
        func_0069322c_4(arg0, 0x19, 4, 0);
        break;
    case 3:
        if (func_0069322c_3(arg0) == 0) {
            break;
        }
        func_0069322c_7(arg0);
        break;
    }
}
