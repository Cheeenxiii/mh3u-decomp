/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x1c00];
    u8 pad1[0x2a8];
    u8 data;
} UnkStruct;

extern void *lbl_105828(void);
extern void lbl_10560c(void *, u32);
extern void *lbl_858ce4(void);
extern u8 lbl_5C;
extern u32 lbl_50;

void uEm003_createInstance(void)
{
    void *r0;
    void *r4;
    void *r5;
    void *ip;

    r4 = (void *)0x10;
    r5 = &lbl_5C;
    r0 = lbl_105828();
    ip = *(void **)((*(u32 **)r0) + 0x24);
    r0 = ((void *(*)(void *, void *, u32))ip)(r5, r4, *(u32 *)((u8 *)&lbl_50 + 0x1c));
    if (r0 != 0) {
        r4 = lbl_858ce4();
        *(u32 *)((u8 *)r4 + 0) = lbl_50;
        lbl_10560c((u8 *)r4 + 0x1c00 + 0x2a8, 0x100);
        r0 = r4;
    }
}
