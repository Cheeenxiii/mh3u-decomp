/* Not matching yet: equivalent code, a few instructions differ. */
/* name: createInstance */
#include "types.h"

typedef struct sResult {
    u8 pad[0x10];
    u8 field_0x10;
} sResult;

extern void *gUnknown1;
extern void *gUnknown2;
extern void *gUnknown3;
extern void *gUnknown4;
extern void *gUnknown5;

extern void *func_105828(void);
extern void *func_32e374(void);
extern void func_10560c(void *p, u32 a);
extern void func_89b168(void *p);

void sResult_createInstance(void)
{
    sResult *result;
    void *obj;
    u32 size = 0x10;
    void *arg = gUnknown1;

    obj = func_105828();
    if (((void *(*)(void *, void *, u32))((*(void ***)obj)[9]))(arg, gUnknown2, size) == 0) {
        return;
    }
    result = func_32e374();
    *(u32 *)result = (u32)gUnknown3;
    *(u32 *)((u8 *)result + 0x36cc) = 0;
    gUnknown4 = result;
    result->field_0x10 = 1;
    func_10560c((u8 *)result + 0x14, 0x3600);
    ((void (*)(void *, u32, u32))((*(void ***)gUnknown5)[0x24]))(gUnknown5, 1, 5);
    func_89b168(result);
}
