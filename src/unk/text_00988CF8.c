#include "types.h"

void func_009ae408(u8 *arg0);
void setTimer(u8 *arg0, s32 arg1);
typedef struct E E; struct E { struct { void *p[16]; void (*kill)(E *); } *vt; u32 state:3; u32 rest:29; };
typedef struct S { u8 pad[0x14]; E *e[0x14]; } S;
static __inline s32 alive(E *e) { return e->state == 2 || e->state == 1; }
static __inline void kill(E *c) { c->vt->kill(c); }
void clearEffects_00988d94(S *self) { u32 i; for (i = 0; i < 0x14; i++) { if (self->e[i]) { if (!alive(self->e[i])) self->e[i] = 0; else { E *c = self->e[i]; if (alive(c)) { c->vt->kill(c); self->e[i] = 0; } } } self->e[i] = 0; } }

void func_00988cf8(s32 arg0, s32 arg1) {
    s32 temp_r0;
    u32 var_r4;
    u8 *temp_r5;
    u8 *temp_r0_2;

    var_r4 = 0;
    do {
        temp_r5 = (*(u8 **)((u8 *)((arg0 + (var_r4 * 4))) + 0x14));
        if (temp_r5 != NULL) {
            temp_r0 = (*(s32 *)((u8 *)(temp_r5) + 4)) & 7;
            if ((temp_r0 != 2) && (temp_r0 != 1)) {

            } else if ((*(u8 *)((u8 *)((*(void **)((u8 *)(temp_r5) + 0xD5C))) + 0)) != 0) {
                func_009ae408(temp_r5);
                temp_r0_2 = (*(void **)((u8 *)(temp_r5) + 0xD5C));
                if (!(((*(u8 *)((u8 *)((*(void **)((u8 *)(temp_r0_2) + 0x68))) + 6)) != 1) && ((*(u8 *)((u8 *)(temp_r0_2) + 2)) != 0x11))) {
                    setTimer(temp_r5, 0);
                } else {
                    setTimer(temp_r5, arg1);
                }
            }
        }
        var_r4 += 1;
    } while (var_r4 < 0x14U);
}

