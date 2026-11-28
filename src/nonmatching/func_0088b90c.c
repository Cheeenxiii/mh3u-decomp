/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateSound */
#include "types.h"

typedef struct {
    u8 pad[4];
    u32 field_4;
} UnkStruct;

void func_0088b90c(UnkStruct *a, u8 *b, void *c, u32 d, f64 e, f32 f, f32 g, f32 h)
{
    u32 tmp[2];

    lock_00872e5c();
    tmp[0] = 0x0;
    tmp[1] = *(u32 *)(b + 4);
    func_00320f50((u8 *)a + 0x50, &tmp, c, d, e, f, g, h);
    release_00872edc(a);
}
