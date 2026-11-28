/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void release_00868748(void);
extern void func_005ab614(void);
extern void *MtDTI_allocator(void);

void releaseFile(void *arg0, u32 arg1)
{
    u32 *p;
    void *r;

    p = arg0;
    *p = arg1;
    p = (u32 *)((u8 *)p + 0x30);
    *p = 0x00000000;
    release_00868748();
    p = (u32 *)((u8 *)arg0 + 0x1cc);
    if (*p != 0) {
        svc(0x23);
        *p = 0;
    }
    r = (void *)((u8 *)arg0 - 0x198);
    func_005ab614();
    r = (void *)((u8 *)r - 0x34);
    r = MtDTI_allocator();
    ((void (*)(void *))((u32 *)r)[0xb / 4])(r);
}
