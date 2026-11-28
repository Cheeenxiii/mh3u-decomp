/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_00a687ec_helper(s32, s32, s32, s32, s32);
extern f32 data_00a687ec;
extern f32 data_00a687f0;
extern f32 data_00a687f4;
extern f32 data_00a687f8;
extern f32 data_00a68800;
extern f32 data_00a68804;
extern f32 data_00a68808;
extern f32 data_00a6880c;
extern f32 data_00a68810;
extern f32 data_00a68814;
extern f32 data_00a68818;
extern f32 data_00a6881c;

void func_00a687ec(void)
{
    f32 *p;

    func_00a687ec_helper(0x3b, 0x17, 0xc, 0x1f, 0x3b);

    p = &data_00a687ec;
    p[0] = data_00a68800;
    p[1] = data_00a68804;
    p[2] = data_00a68808;
    p[3] = data_00a68800;
    p[12] = data_00a6880c;
    p[13] = data_00a68810;
    p[14] = data_00a68814;
    p[15] = data_00a68800;

    p = &data_00a68818;
    p[0] = data_00a68800;
    p[1] = data_00a68800;
    p[2] = data_00a68800;
    p[3] = data_00a68800;
    p[6] = data_00a6881c;
    p[7] = data_00a68800;
    p[8] = data_00a68804;
    p[9] = data_00a68800;
}
