/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initSoundSystem */
#include "types.h"

typedef struct {
    u8 unk0;
    u8 pad1[3];
    u32 unk4;
} UnkStruct;

extern UnkStruct data_0050c3a0;
extern u32 data_0050c3a4;
extern u32 data_0050c3a8;
extern u32 data_0050c3ac;
extern u32 data_0050c3b0;
extern u32 data_0050c3b4;
extern u32 data_0050c3b8;
extern u32 data_0050c3bc;
extern u32 data_0050c3c0;

extern s32 setFlagIfNotSet(u32 *p);
extern void func_004efe80(void *p, s32 a);

void func_004f2a00(void)
{
    u32 *p;

    if ((data_0050c3a0.unk4 & 1) == 0) {
        if (setFlagIfNotSet(&data_0050c3a0.unk4) != 0) {
            p = &data_0050c3a4;
            p[0] = data_0050c3b8;
            p[1] = data_0050c3bc;
            p[2] = 0;
            p[3] = 0;
            p[4] = 0;
            p[5] = 0;
            p[6] = 0;
            func_004efe80(&data_0050c3c0, 1);
            data_0050c3a0.unk0 = 1;
        }
    }
}
