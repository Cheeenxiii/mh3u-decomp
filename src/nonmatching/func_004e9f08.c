/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[8];
    void *unk8;
} UnkStruct;

extern UnkStruct *func_004e9f08_unk;

void func_004e9f08(void *r0, void *r1, void *r2, void *r3)
{
    UnkStruct *p = func_004e9f08_unk;
    void *ip = p->unk8;
    void *r4 = r0;
    if (ip == 0) {
        *(u16 *)r3 = 0;
    } else {
        callSystemService(ip, r4, 0, r1, r2, r3);
    }
}
