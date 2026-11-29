#include "types.h"
#include "ptr.h"
typedef struct P { u8 pad[5]; u8 step; u8 pad2[0xe0 - 6]; u8 mode; } P;
typedef struct S { u8 pad[0x1a48]; P(P) p; } S;
extern s32 func_0083cbf4(S *self);
extern void func_0082d1cc(S *self);
extern void func_0082fe88(S *self, s32 a);
extern void func_0082a878(S *self, s32 a, s32 b, s32 c);
void updateState_0078bcb0(S *self)
{
    switch (self->p->mode) {
    case 0:
        switch (self->p->step) {
        case 0:
            self->p->step = 1;
            func_0082fe88(self, 0);
            func_0082a878(self, 1, 0, 0);
            break;
        case 1:
            if (func_0083cbf4(self))
                func_0082d1cc(self);
            break;
        }
        break;
    case 1:
        switch (self->p->step) {
        case 0:
            self->p->step = 1;
            func_0082fe88(self, 0);
            func_0082a878(self, 1, 0, 0);
            break;
        case 1:
            if (func_0083cbf4(self))
                func_0082d1cc(self);
            break;
        }
        break;
    case 2:
        switch (self->p->step) {
        case 0:
            self->p->step = 1;
            func_0082fe88(self, 0);
            func_0082a878(self, 1, 0, 0);
            break;
        case 1:
            if (func_0083cbf4(self))
                func_0082d1cc(self);
            break;
        }
        break;
    }
}
