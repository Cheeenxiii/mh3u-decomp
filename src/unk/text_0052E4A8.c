#include "types.h"
#include "ptr.h"

typedef s32 VFnA(u8 *, s32, s32);
typedef struct Obj { u8 pad[0x7c]; void *f3f4; } Obj;
extern void func_004315c8(void *p);

void func_0052e4a8(u8 *arg0) {
    if (LD(s32, arg0, 0xF8) == 0) {
        LD(s32, arg0, 0xF8) = VCALL(arg0, 0xA, VFnA)(arg0, 0x46, 0);
    }
}

void func_0052e4dc(u8 *arg0) {
    if (LD(s32, arg0, 0xFC) == 0) {
        LD(s32, arg0, 0xFC) = VCALL(arg0, 0xA, VFnA)(arg0, 0x47, 0);
    }
}

void loadResources_0052e510(u8 *arg0) {
    if (LD(s32, arg0, 0x124) == 0) {
        LD(s32, arg0, 0x124) = VCALL(arg0, 0xA, VFnA)(arg0, 0xA, 5);
    }
    if (LD(s32, arg0, 0x120) == 0) {
        LD(s32, arg0, 0x120) = VCALL(arg0, 0xA, VFnA)(arg0, 0x37, 0);
    }
}

void loadResources_0052e56c(u8 *arg0) {
    if (LD(s32, arg0, 0x110) == 0) {
        LD(s32, arg0, 0x110) = VCALL(arg0, 0xA, VFnA)(arg0, 0x4C, 0);
    }
    if (LD(s32, arg0, 0x10C) == 0) {
        LD(s32, arg0, 0x10C) = VCALL(arg0, 0xA, VFnA)(arg0, 0x4B, 0);
    }
}

void func_0052e5c8(Obj *self)
{
    if (self->f3f4)
        func_004315c8(self->f3f4);
}
