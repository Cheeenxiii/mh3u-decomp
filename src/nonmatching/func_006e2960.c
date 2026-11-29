#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef int s32; typedef unsigned int u32; typedef unsigned char u8; typedef float f32;
typedef struct { u8 pad[5]; u8 step; u8 p1[0xd9]; u8 fdf; u8 fe0; } P;
typedef struct { u8 pad[0x1a48]; P(P) p; } Em;
void func_006e8704(Em *); void func_006e1650(Em *); void updateState_006ed4f8(Em *); void func_006ec558(Em *);
void func_006e1bd4(Em *); void func_006e2418(Em *); void func_006ec468(Em *); void func_006e6b78(Em *);
void func_008326dc(Em *, void *, s32, s32);
void func_0084d864(Em *);
s32 func_0083cbf4(Em *);
void func_0082d1cc(Em *);
void func_0082fe88(Em *, s32);
void func_00828828(Em *, s32, s32, s32);
void func_005bf77c(void *, Em *, f32, f32, f32);
void setPos(void *, Em *, f32, f32, f32);
extern u8 data_00c54224[], data_00c5424c[], data_00c5423c[], data_00c5425c[];
extern P(void) data_00c1bff8;
static void c11(Em *self, P *p)
{
    switch (p->fe0) {
    case 0: func_008326dc(self, data_00c54224, 0, 0); break;
    case 0xf: func_008326dc(self, data_00c5423c, 0, 0xf); break;
    case 0x1a: func_008326dc(self, data_00c5425c, 0, 0x1a); break;
    case 0x1c: func_008326dc(self, data_00c5424c, 0, 0x1c); break;
    default: func_008326dc(self, data_00c54224, 0, 0); break;
    }
    func_0084d864(self);
}
static void c13b(Em *self, P *p)
{
    switch (p->step) {
    case 0:
        p->step = 1;
        func_0082fe88(self, 0);
        func_00828828(self, 2, 0, 0);
        func_005bf77c(data_00c1bff8, self, -1343.6409912109375f, 45.0f, -845.8662109375f);
        setPos(data_00c1bff8, self, 0.0f, 86.25f, 0.0f);
        break;
    case 1:
        if (func_0083cbf4(self)) func_0082d1cc(self);
        break;
    }
}
void func_006e2960(Em *self)
{
    P *p = self->p;
    switch (p->fdf) {
    case 0: func_006e8704(self); break;
    case 1: func_006e1650(self); break;
    case 2: updateState_006ed4f8(self); break;
    case 6: func_006ec558(self); break;
    case 7: func_006e1bd4(self); break;
    case 10: func_006e2418(self); break;
    case 11: c11(self, p); break;
    case 12: if (p->fe0 == 0) func_006ec468(self); break;
    case 13:
        switch (p->fe0) {
        case 0: func_006e6b78(self); break;
        case 1: c13b(self, p); break;
        }
        break;
    }
}
