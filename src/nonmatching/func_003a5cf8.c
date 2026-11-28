/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0xd8];
    u32 unkD8;
    u8 padDC[0xf0 - 0xdc];
    f32 unkF0;
} UnkStruct;

extern void lock_0010b740(void *);
extern void func_000a46360(f32);
extern void signal(void *);

void func_003a5cf8(void *arg0, s32 arg1, f32 arg2)
{
    UnkStruct *p;
    u32 tmp;

    lock_0010b740((u8 *)arg0 + 0x7bc);

    if (arg2 < 0.0f) {
        arg2 = 0.0f;
    } else if (arg2 > 1.0f) {
        arg2 = 1.0f;
    }

    func_000a46360(arg2);

    p = (UnkStruct *)((u8 *)arg0 + (arg1 * 7 + arg1) * 16);
    tmp = p->unkD8;
    p->unkF0 = arg2;
    p->unkD8 = tmp | 0x10000000;

    signal((u8 *)arg0 + 0x7bc);
}
