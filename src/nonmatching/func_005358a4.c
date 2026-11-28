/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad[0x391];
    u8 byte;
} UnkStruct;

extern UnkStruct *func_005358a4_glob;
extern f32 func_005358a4_const1;
extern f32 func_005358a4_const2;

void func_005358a4(f32 *p, s32 a, s32 b)
{
    f32 val;

    val = func_005358a4_const1;
    if (a == 0)
        return;
    if (func_005358a4_glob->byte == 0)
        return;
    if (b == 0)
        val = func_005358a4_const1;
    else
        val = func_005358a4_const2;
    *p = val;
}
