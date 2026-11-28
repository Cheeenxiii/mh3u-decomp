/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateSomething */
#include "types.h"

extern s32 func_000a37b3c(void *);
extern void func_0008477bc(void *);

typedef struct {
    u8 pad0[0x14];
    f32 field14;
    u8 pad18[0x210];
    void *field228;
    u8 pad22c[0x38];
    f32 field264;
    u8 pad268[0x15e0];
    void *field1848;
} S;

void func_0084d864(S *self)
{
    u8 *p = (u8 *)self->field1848;

    if (p[0xe0] == 0x1c && p[1] != 0) {
        if (func_000a37b3c((u8 *)self + 0x228) != 0) {
            if (self->field264 <= 0.0f) {
                self->field264 += self->field14 * 2.0f;
            } else {
                func_0008477bc(self);
            }
        }
    }
}
