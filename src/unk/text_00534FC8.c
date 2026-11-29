#include "types.h"
#include "ptr.h"

typedef struct Obj { u8 pad[0x2c]; P(void) f3f4; } Obj;
extern void func_0036f53c(void *p);
typedef struct {
    u8 pad[0x2c];
    P(void) field_2c;
} Struct00534fdc;
extern void func_00531488(void *p);

void func_00534fc8(Obj *self)
{
    if (self->f3f4)
        func_0036f53c(self->f3f4);
}

void func_00534fdc(Struct00534fdc *self, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
    void *p;

    p = self->field_2c;
    if (p != 0) {
        func_00531460(p);
        func_00530f1c(p, a1, a2, a3, a4, a5);
    }
}

void func_00535034(Obj *self)
{
    if (self->f3f4)
        func_00531488(self->f3f4);
}
