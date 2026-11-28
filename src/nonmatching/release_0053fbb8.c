/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_004e5c94(s32);
extern void func_0001096cc(void);
extern void func_0093ab3c(void *);

typedef struct {
    u32 unk0;
    u8 pad[0x78];
    u32 unk7c;
    u8 unk80;
    u8 unk81;
} S;

void release_0053fbb8(S *p)
{
    p->unk0 = 0x0053fc04;
    func_004e5c94(0);
    p->unk81 = 1;
    if (p->unk7c & 0x80000000) {
        func_0001096cc();
    }
    if (p->unk7c != 0) {
        p->unk7c = 0;
    }
    p->unk0 = 0;
    func_0093ab3c((u8 *)p - 0x7c);
}
