#include "types.h"

extern void releaseObjects_0052e358(void);
extern void func_005328a0(void *p);
extern void func_0052e5f0(void);
extern void createResources(void);

void func_00528118(void *a1)
{
    void **v1;
    v1 = *(void **)((u8 *)a1 + 0x3C);
    if (v1 != 0)
        releaseObjects_0052e358();
}

void func_0052812c(void *param_1)
{
    void *p = *(void **)((char *)param_1 + 0x38);
    if (p != 0)
        func_005328a0(p);
}

void func_00528140(void *a1)
{
    void **v1;
    v1 = *(void **)((u8 *)a1 + 0x3C);
    if (v1 != 0)
        func_0052e5f0();
}

void func_00528154(void *a1)
{
    void **v1;
    v1 = *(void **)((u8 *)a1 + 0x3C);
    if (v1 != 0)
        createResources();
}
