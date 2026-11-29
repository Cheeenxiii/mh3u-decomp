#include "types.h"
#include "ptr.h"

typedef struct Obj { u8 pad[0x6c]; void *f3f4; } Obj;
extern void func_003034b4(void *p);
typedef s32 VFnA(u8 *, s32, s32);

void func_0052e5dc(Obj *self)
{
    if (self->f3f4)
        func_003034b4(self->f3f4);
}

void func_0052e5f0(u8 *arg0) {
    if (LD(s32, arg0, 0xF4) == 0) {
        LD(s32, arg0, 0xF4) = VCALL(arg0, 0xA, VFnA)(arg0, 0x44, 0);
    }
}

void createResources(u8 *arg0) {
    if (LD(s32, arg0, 0x9C) == 0) {
        LD(s32, arg0, 0x9C) = VCALL(arg0, 0xA, VFnA)(arg0, 0xF, 1);
    }
    if (LD(s32, arg0, 0x11C) == 0) {
        LD(s32, arg0, 0x11C) = VCALL(arg0, 0xA, VFnA)(arg0, 0x32, 0);
    }
    if (LD(s32, arg0, 0x120) == 0) {
        LD(s32, arg0, 0x120) = VCALL(arg0, 0xA, VFnA)(arg0, 0x37, 0);
    }
    if (LD(s32, arg0, 0xB4) == 0) {
        LD(s32, arg0, 0xB4) = VCALL(arg0, 0xA, VFnA)(arg0, 0x18, 0);
    }
    if (LD(s32, arg0, 0x124) == 0) {
        LD(s32, arg0, 0x124) = VCALL(arg0, 0xA, VFnA)(arg0, 0xA, 5);
    }
}
