/* Not matching yet: equivalent code, a few instructions differ. */
/* name: sendData */
#include "types.h"

typedef struct {
    u8 pad[0xEE];
    u8 field_EE;
} Data;

extern Data *g_0015fdb0;
extern void *func_001c32e8(u32 size, u32 align);
extern void *init_001c3288(void);
extern void func_001c2e20(void *dst, void *src, u32 len);
extern void insertNode_005a16fc(u32 a, u32 b, void *c, u32 d, u32 e);

void func_0015fd38(void *src, u32 len, u32 arg2)
{
    void *buf;

    if (g_0015fdb0->field_EE != arg2)
    {
        return;
    }

    buf = func_001c32e8(0xC0, 0x10);
    if (buf == 0)
    {
        buf = 0;
    }
    else
    {
        buf = init_001c3288();
        func_001c2e20(buf, src, arg2);
    }

    insertNode_005a16fc(0xD, (u32)buf, 0, 0, 0);
}
