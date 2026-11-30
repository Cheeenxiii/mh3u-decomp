#include "types.h"
#include "ptr.h"
typedef struct S { u8 pad[0x274]; s32 v; u8 pad2[0x170c0 - 0x278]; P(void) oc0; u8 pad3[0x17110 - 0x170c4]; P(void) o110; } S;
extern void func_00455090(void *o);
extern void func_00484a40(void *o);
extern void func_004551a8(void *o);
extern void setWhiteColor(void *o);
extern void func_00480088(S *self, s32 n);
void func_002bf910(S *self)
{
    switch (self->v) {
    case 0:
        if (self->o110) func_004551a8(self->o110);
        if (self->oc0) setWhiteColor(self->oc0);
        func_00480088(self, 0x3f);
        break;
    case 1:
        if (self->o110) func_00455090(self->o110);
        if (self->oc0) func_00484a40(self->oc0);
        break;
    }
}
