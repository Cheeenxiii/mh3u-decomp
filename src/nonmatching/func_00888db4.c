/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateSoundPosition */
#include "types.h"

typedef struct {
    u8 pad[0x38C4];
    u32 field;
} UnkStruct;

extern void func_00888c88(void *);
extern void createEffect_00888b08(int, int, int, int, float, float, void *);

void func_00888db4(int a, int b, int c, int d, float e, float f)
{
    UnkStruct *p;
    u8 buf[0x20];
    u32 tmp[2];
    float fe;
    float ff;

    fe = e;
    ff = f;
    func_00888c88(buf);
    p = (UnkStruct *)(b + (c << 3) + 0x4000 + 0x38C0);
    tmp[0] = 0;
    tmp[1] = p->field;
    createEffect_00888b08(a, b, (int)buf, d, fe, ff, tmp);
}
