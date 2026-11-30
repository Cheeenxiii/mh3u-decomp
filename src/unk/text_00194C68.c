#include "types.h"
#include "ptr.h"

typedef struct Obj { u8 pad[0xf4]; P(void *) tbl; } Obj;
// From albw-decomp-ai (MIT, (c) its authors): src/work5/templater/gen/func_0057D20C.cpp
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16;
typedef unsigned int u32; typedef int s32; typedef float f32;
int func_00194c74() { return 128; }
void func_0057a068(s32 arg0);
void nDraw_Resource_release(u8 *arg0);

void *func_00194c68(Obj *self, s32 i)
{
    return self->tbl[i];
}

void setModel_00194c7c(u8 *arg0, s32 arg1, s32 arg2) {
    u32 var_r4;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r5;

    temp_r0 = (u8 *)(*(s32 *)((*(s32 *)((u8 *)(arg0) + 0xF4)) + (arg2 * 4)));
    if ((s32) temp_r0 != (s32) arg1) {
        if (temp_r0 != NULL) {
            nDraw_Resource_release(temp_r0);
            *(s32 *)((*(s32 *)((u8 *)(arg0) + 0xF4)) + (arg2 * 4)) = 0;
        }
        *(s32 *)((*(s32 *)((u8 *)(arg0) + 0xF4)) + (arg2 * 4)) = arg1;
        if (arg1 != 0) {
            func_0057a068(arg1);
            if ((*(s32 *)((u8 *)(arg1) + 0x6C)) != 0) {
                (*(s32 *)((u8 *)(arg0) + 0x104)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x104)) | 0x10000000);
            }
        }
        var_r4 = 0;
        do {
            temp_r5 = arg0 + (var_r4 * 4);
            temp_r0_2 = (*(u8 **)((u8 *)(temp_r5) + 0x184));
            if (temp_r0_2 != NULL) {
                nDraw_Resource_release(temp_r0_2);
                (*(u8 **)((u8 *)(temp_r5) + 0x184)) = NULL;
            }
            var_r4 += 1;
        } while (var_r4 < 3U);
    }
}

void func_00194d10(void)
{
}
