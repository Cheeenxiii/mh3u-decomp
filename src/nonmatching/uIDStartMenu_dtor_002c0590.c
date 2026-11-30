// uIDStartMenu destructor: every unit of its table killed
#include "types.h"

s32 func_00a2e6d8(u8 *obj);
void func_005334ac(u8 *mgr);
void func_003de1c0(u8 *self);
u8 *uID_dtor_005375f0(u8 *self);

typedef void Vf(u8 *);
#define VF(u, n) ((Vf *)(*(u32 **)(u))[n])

static const u16 k_slot[] = {0x128, 0xA8, 0xAC, 0xB8, 0xBC, 0xC0, 0xC4, 0xB0, 0xB4, 0xC8, 0xCC, 0xD0, 0xD4,
                             0xD8, 0xE4, 0xE8, 0xEC, 0xF0, 0xF4, 0xF8, 0xFC, 0x100, 0x104, 0x108, 0x10C, 0x110,
                             0x114, 0x118, 0x11C, 0xDC, 0xE0, 0x120, 0x124};

static void kill(u8 **pp) {
    if (!*pp)
        return;
    if (func_00a2e6d8(*pp)) {
        if (!*pp || !func_00a2e6d8(*pp))
            return;
        VF(*pp, 16)(*pp);
    }
    *pp = 0;
}

u8 *uIDStartMenu_dtor_002c0590(u8 *self) {
    u8 *cam;
    u32 i;
    *(u32 *)self = 0x00B52464u;
    func_005334ac(*(u8 **)0x00C406A0u);
    for (i = 0; i < sizeof k_slot / sizeof k_slot[0]; i++)
        kill((u8 **)(self + 0x17000 + k_slot[i]));
    func_003de1c0(self);
    cam = *(u8 **)(*(u8 **)0x00C3B9CCu + 0x14);
    if (cam) {
        *(f32 *)(cam + 0x34) = 16.0f;
        *(f32 *)(cam + 0x30) = 750000.0f;
        *(f32 *)(cam + 0x3C) = 30.0f;
    }
    return uID_dtor_005375f0(self);
}
