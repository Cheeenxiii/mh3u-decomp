#include "types.h"

extern void uEffect061_vf20(void *a1);
extern void func_009fa3b0(void *a1);
extern void func_009fa64c(void *a1);
extern void func_009fae08(void *a1);

struct UnknownStruct {
    u8 pad[0xd5c];
    u8 field_d5c;
};

void uStageSet_vf20(void *a1)
{
    struct UnknownStruct *p = (struct UnknownStruct *)a1;
    u8 v0;

    uEffect061_vf20(a1);
    v0 = p->field_d5c;

    if (v0 == 0)
        return;

    if (v0 == 1) {
        func_009fa64c(a1);
        return;
    }

    if (v0 == 2) {
        func_009fa3b0(a1);
        return;
    }

    if (v0 == 3) {
        func_009fae08(a1);
        return;
    }
}
