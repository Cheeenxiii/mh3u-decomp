#include "types.h"
#include "ptr.h"

typedef struct { u8 pad[3]; u8 f3; u8 pad4[0xde - 4]; u8 fde; } P;
typedef struct {
    u8 pad[0x1a48];
    P(P) p;
    u8 pad1a4c[0x1fcc - 0x1a4c];
    u8 f1fcc;
} Em;
typedef struct { u8 pad[0x4044]; s32 f4044; } G;
extern P(G) data_00c1bff8;
void func_0084e1b4(Em *self);
void func_00847a6c(Em *self);
void func_0082afe4(Em *self);
u8 func_008559a4(Em *self, s32 a);
void func_0082888c(Em *self, s32 a, s32 b);
u8 func_0082adb0(s32);
s32 func_00843738(s32, u8, u8);
s32 func_00843dd0(s32, u8, u8);

static __inline void chk(Em *self, s32 arg) {
    if (arg == 0xc9 || arg == 0xd1) func_0082888c(self, 0, 0);
}

void uEm015_vf52(Em *self, s32 msg, s32 arg) {
    switch (msg) {
    case 1:
        switch (arg) {
        case 6: func_0082afe4(self); break;
        case 7: func_0084e1b4(self); break;
        }
        break;
    case 5:
        switch (arg) {
        case 0x19: case 0x1a: func_00847a6c(self); break;
        case 0x1d: func_0082afe4(self); break;
        case 0x26: func_0084e1b4(self); break;
        }
        break;
    case 7:
        switch (arg) {
        case 6: case 0x38:
            if (self->p->f3 != 0x45) {
                s32 n = 0x32;
                s32 lim;
                P *p;
                if (data_00c1bff8->f4044 >= 2) n = 0x64;
                lim = func_008559a4(self, 3) >= 3 ? 0x63 : 0xff;
                p = self->p;
                if (p->fde < lim - n) lim = p->fde + n;
                p->fde = lim;
            }
            break;
        case 7: case 0xf: case 0x39: case 0x40:
            if (self->p->f3 != 0x45) {
                if (self->p->fde > 0x64) self->p->fde -= 0x64;
                else self->p->fde = 0;
            }
            break;
        case 0x24: case 0x25: case 0x2a: case 0x2b: case 0x2c: case 0x4f:
            if (self->p->f3 != 0x45) {
                if (self->p->fde > 0x1e) self->p->fde -= 0x1e;
                else self->p->fde = 0;
            }
            break;
        }
        break;
    case 0xa:
        if (arg == 0xb1) break;
        chk(self, arg);
    case 0xd:
        if (arg == 2 || arg == 0x10) self->f1fcc = 1;
        break;
    }
}

s32 uEm015_vf64(s32 arg0) {
    u8 *temp_r4;
    u8 *temp_r0;

    temp_r4 = (u8 *)arg0 + 0x1800;
    temp_r4 = temp_r4 + 0x248;
    temp_r0 = *(u8 **)temp_r4;
    if (func_00843738(arg0, *(u8 *)(temp_r0 + 0xDF), *(u8 *)(temp_r0 + 0xE0)) == 0) {
        temp_r0 = *(u8 **)temp_r4;
        if ((func_00843dd0(arg0, *(u8 *)(temp_r0 + 0xDF), *(u8 *)(temp_r0 + 0xE0)) == 0) && (*(u8 *)(*(u8 **)temp_r4 + 0xDC) == 2) && (func_0082adb0(arg0) == 0)) {
            return 1;
        }
    }
    return 0;
}
