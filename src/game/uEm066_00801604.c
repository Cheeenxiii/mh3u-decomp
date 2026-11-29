// flag set 0 (jump table: masked match)
#include "types.h"
#include "ptr.h"

typedef struct { u8 pad[5]; u8 step; u8 pad6[0xe0 - 6]; u8 fe0; } P;
typedef struct { u8 pad[0x1a48]; P(P) p; } Em;

s32 func_0083cbf4(Em *self);
void func_00809e7c(Em *self);
void func_0082fe88(Em *self, s32 a);
void func_00828828(Em *self, s32 a, s32 b, s32 c);
void uEnemy_startRoar(Em *self, s32 a, s32 b, s32 c, s32 d);
void func_0082d1cc(Em *self);
void func_0083be78(Em *self, s32 a, s32 b, s32 c, s32 d);

void func_00801604(Em *self) {
    P *p = self->p;
    switch (p->fe0) {
    case 0:
        switch (p->step) {
        case 0:
            p->step = 1;
            func_0082fe88(self, 0);
            func_00828828(self, 0x14, 0xa, 0);
            break;
        case 1:
            if (func_0083cbf4(self)) func_0082d1cc(self);
            break;
        }
        break;
    case 1:
        func_00809e7c(self);
        break;
    case 2:
        switch (p->step) {
        case 0:
            p->step = 1;
            func_0082fe88(self, 0);
            func_00828828(self, 0x14, 0xa, 0);
            break;
        case 1:
            if (func_0083cbf4(self)) func_0082d1cc(self);
            break;
        }
        break;
    case 3:
        switch (p->step) {
        case 0:
            p->step = 1;
            func_0082fe88(self, 0);
            uEnemy_startRoar(self, 7, 0xa, 0, 1);
            break;
        case 1:
            if (func_0083cbf4(self)) func_0082d1cc(self);
            break;
        }
        break;
    case 5:
        switch (p->step) {
        case 0:
            p->step = 1;
            func_0082fe88(self, 0);
            func_00828828(self, 0x82, 0xa, 0);
            break;
        case 1:
            if (func_0083cbf4(self)) func_0082d1cc(self);
            break;
        }
        break;
    case 7:
        switch (p->step) {
        case 0:
            p->step = 1;
            func_0082fe88(self, 0);
            func_0083be78(self, 1, 0x14, 0, 3);
            break;
        case 1:
            if (func_0083cbf4(self)) func_0082d1cc(self);
            break;
        }
        break;
    }
}
