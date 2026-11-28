/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 func_0010b828(void);
extern void func_00500164(s32, s32);

typedef struct {
    f32 x;
    u8 pad[0xa];
    u16 f_e;
} S;

extern S lbl_00000000;

void func_004ffd6c(s32 r0, f32 s0)
{
    if (func_0010b828() != 0) {
        lbl_00000000.f_e = 0;
        lbl_00000000.x = s0;
        func_00500164(r0, 1);
    }
}
