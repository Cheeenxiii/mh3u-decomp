/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_082c4c8(void);
extern void func_0845b54(void *);
extern void func_083c7a0(void *, s32, s32, f32);
extern u8 data_00000000[];

void uEm012_vf59(void *r4)
{
    s32 temp;

    func_082c4c8();
    if (*(s32 *)0 == 0) {
        return;
    }
    func_0845b54(r4);
    temp = *(s32 *)(data_00000000 + (s32)r4);
    temp = *(s32 *)(temp + 0x7fc);
    func_083c7a0(r4, (s32)((f32)temp * 1.0f), 1, 1.0f);
}
