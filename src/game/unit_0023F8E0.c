#include "types.h"

struct unk_struct {
    u8 pad0[4];
    u32 field_4;
    u32 field_8;
    u8 pad12[4];
    u8 field_10;
};

void func_0023f8e0(struct unk_struct *a, struct unk_struct *b, u8 c, u32 d)
{
    b->field_10 = c;
    b->field_8 = d;
    b->field_4 = a->field_8;
}
