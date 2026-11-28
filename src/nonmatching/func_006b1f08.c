/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateSomething */
#include "types.h"

typedef struct {
    u8 pad0[0x10];
    u8 data[0x10];
    f32 value;
} Entry;

typedef struct {
    u8 pad0[0x50];
    u8 buf[0x28];
} Local;

extern Entry entries[];
extern void func_00585d78(void *dst, void *src, f32 v);
extern void calcBoundingBox_0093bcd0(void *dst, void *src);
extern s32 isNear(void *dst, void *src);

s32 func_006b1f08(s32 a, s32 idx, void *dst)
{
    Local local;
    f32 zero;
    s32 i;

    zero = 0.0f;
    *(f32 *)((u8 *)&local + 0x5c) = zero;
    *(f32 *)((u8 *)&local + 0x6c) = zero;
    *(f32 *)((u8 *)&local + 0xc) = zero;
    *(f32 *)((u8 *)&local + 0x1c) = zero;
    *(f32 *)((u8 *)&local + 0x34) = zero;
    *(f32 *)((u8 *)&local + 0x44) = zero;

    if ((u32)idx >= 3) {
        return 0;
    }

    i = idx * 5;
    func_00585d78((u8 *)&local + 0x50, &entries[i].data[0], entries[i].value);
    calcBoundingBox_0093bcd0((u8 *)&local + 0x50, &local);
    if (isNear(dst, &local) != 0) {
        return 1;
    }
    return 0;
}
