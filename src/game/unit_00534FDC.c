#include "types.h"

typedef struct {
    u8 pad[0x2c];
    void *field_2c;
} Struct00534fdc;

void func_00534fdc(Struct00534fdc *self, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
    void *p;

    p = self->field_2c;
    if (p != 0) {
        func_00531460(p);
        func_00530f1c(p, a1, a2, a3, a4, a5);
    }
}
