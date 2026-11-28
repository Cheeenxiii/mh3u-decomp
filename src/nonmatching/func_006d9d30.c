/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initTargetFlags */
#include "types.h"

typedef struct {
    u8 pad0[0x15c];
    u32 field_15c;
} sub_15c;

typedef struct {
    u8 pad0[0x158];
    f32 field_158;
    u32 field_15c;
} sub_158;

extern void func_083f5c0(void *p, u32 v);
extern void func_0856e0c(void *p);

void func_006d9d30(void *self)
{
    u8 *p1;
    u8 *p2;
    sub_15c *q1;
    sub_158 *q2;

    p1 = (u8 *)self + 0xf20;
    p2 = (u8 *)self + 0x1324;
    func_083f5c0(p1, 0);
    func_083f5c0(p2, 1);
    func_0856e0c(self);
    ((sub_15c *)self)->field_15c = 2;
    q1 = *(sub_15c **)p1;
    if (q1 != 0) {
        q1->field_15c = 0x90;
    }
    q2 = *(sub_158 **)p2;
    if (q2 != 0) {
        q2->field_158 = 0.0f;
        q2->field_15c = 3;
    }
}
