/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

typedef struct { f32 x, y, z, w; } V4;
typedef struct { u8 pad[0x70]; V4 pos; u8 pad80[0xda - 0x80]; u8 fda, fdb, fdc; } P;
typedef struct { u8 pad[0x1a48]; P(P) p; } Em;

extern P(void) data_00c42554;
s32 func_00a347bc(void *g, s32 id);
void func_0084fd14(Em *self, s32 code, V4 *pos);

static __inline void set(V4 *o, f32 x, f32 y, f32 z) {
    V4 t;
    t.x = x;
    t.y = y;
    t.z = z;
    t.w = 0.0f;
    *o = t;
}

void uEm066_setStartPosByArea(Em *self) {
    P *p;
    self->p->pos.x = 0.0f;
    self->p->pos.y = 0.0f;
    self->p->pos.z = 0.0f;
    switch (func_00a347bc(data_00c42554, self->p->fda)) {
    case 1:
        p = self->p;
        switch (p->fdb) {
        case 7:
            func_0084fd14(self, 0x705, &p->pos);
            break;
        case 0xc:
            if (p->fdc == 2) {
                func_0084fd14(self, 0xc08, &p->pos);
            } else {
                set(&p->pos, 4070.0f, 0.0f, 5070.0f);
            }
            break;
        }
        break;
    case 3:
        p = self->p;
        switch (p->fdb) {
        case 0: break;
        case 1: func_0084fd14(self, 0x103, &p->pos); break;
        case 2: func_0084fd14(self, 0x202, &p->pos); break;
        case 3:
            if (p->fdc == 2) {
                func_0084fd14(self, 0x302, &p->pos);
            } else {
                set(&p->pos, -4300.0f, 0.0f, -2500.0f);
            }
            break;
        case 4: func_0084fd14(self, 0x402, &p->pos); break;
        case 5: break;
        case 6: func_0084fd14(self, 0x602, &p->pos); break;
        case 7: break;
        case 8: func_0084fd14(self, 0x802, &p->pos); break;
        }
        break;
    case 9: case 0xb:
        p = self->p;
        if (p->fdb == 1) {
            p->pos.x = 0.0f;
            self->p->pos.y = -1500.0f;
            self->p->pos.z = 0.0f;
        }
        break;
    }
}
