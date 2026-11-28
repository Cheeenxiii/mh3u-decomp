/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateRevival */
#include "types.h"

typedef struct {
    u8 pad0[0x1800];
    u8 pad1[0x248];
    u8 *ptr;
} sub_006decdc;

extern f32 lbl_006ded80;
extern f32 lbl_006ded84;
extern f32 lbl_006ded88;

extern s32 func_0083336c(void *self, s32 arg1, f32 arg2, f32 arg3);
extern void func_0082fe88(void *self, s32 arg1);
extern void func_0084dc84(s32 arg0, s32 arg1, s32 arg2);

void func_006decdc(void *self, s32 arg1)
{
    sub_006decdc *s;
    u8 v;

    s = (sub_006decdc *)self;
    v = s->ptr[5];
    if (v == 1) {
        f32 a;
        f32 b;
        if (arg1 != 0) {
            a = lbl_006ded84;
        } else {
            a = lbl_006ded88;
        }
        b = lbl_006ded80;
        if (func_0083336c(self, 1, a, b) == 0) {
            return;
        }
        func_0082fe88(self, 0);
        func_0084dc84((s32)self, 7, 0x12);
    }
}
