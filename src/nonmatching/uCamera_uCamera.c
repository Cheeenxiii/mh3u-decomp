/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void *func_0056500c(void);

/* initSomething */
void uCamera_uCamera(void)
{
    float *p = func_0056500c();
    float s0 = 0.0f;
    float s1 = 1.0f;
    float s2 = 0.0f;
    float s3 = 0.0f;

    *(int *)p = 0;
    p[0x4c / 4] = s0;
    p[0x5c / 4] = s0;
    p[0x6c / 4] = s0;
    p[0x40 / 4] = s0;
    p[0x44 / 4] = s1;
    p[0x48 / 4] = s2;
    p[0x4c / 4] = s0;
    p[0x60 / 4] = s0;
    p[0x64 / 4] = s1;
    p[0x68 / 4] = s0;
    p[0x6c / 4] = s0;
    p[0x50 / 4] = s0;
    p[0x54 / 4] = s1;
    p[0x58 / 4] = s0;
    p[0x5c / 4] = s0;
    p[0x30 / 4] = s2;
    p[0x3c / 4] = s3;
    p[0x34 / 4] = s0;
    p[0x38 / 4] = s1;
}
