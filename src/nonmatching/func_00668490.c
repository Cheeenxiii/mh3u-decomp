/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern const short func_00668490_table[];

/* setSomething */
void func_00668490(void *obj, int flag)
{
    float *p = *(float **)((char *)obj + 0xd5c);
    float c = 0.0f;
    float *q = (float *)((char *)p + 0x534);

    q[1] = c;
    q[0] = c;

    if (flag != 0) {
        signed char idx = ((signed char *)p)[0x2ea];
        int ival = (int)q[0];
        short t = func_00668490_table[idx];
        int scaled = t * 30;
        int sum = scaled + (short)ival;
        float f = (float)sum;
        float *s = (float *)((char *)p + 0x540);

        s[1] = f;
        s[0] = f;
    } else {
        float *s = (float *)((char *)p + 0x540);

        s[0] = c;
        s[1] = c;
    }
}
