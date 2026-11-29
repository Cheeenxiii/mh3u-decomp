#include "types.h"
#include "ptr.h"
typedef struct E { u8 d[0x10]; } E;
typedef struct P { u8 pad[7]; u8 step; } P;
typedef struct S { u8 pad[0xd5c]; P(P) p; } S;
extern E data_00c773bc[];
extern u8 data_00c7788c[];
extern s32 func_008fb45c(S *self);
extern void func_008cd8c0(S *self, s32 a, s32 b, s32 c);
extern void func_008fa314(S *self, s32 a, s32 b, s32 c);
extern void func_008f9574(S *self, s32 a);
extern void uPlayerPreview_onMessage_008fe674(S *self, s32 a, E *e, void *t);
extern void func_008d4ba0(S *self, f32 f);
void func_008bfc74(S *self, s32 i)
{
    switch (self->p->step) {
    case 0:
        self->p->step = 1;
        func_008fa314(self, 0, 1, 0);
        func_008f9574(self, 0x46);
        uPlayerPreview_onMessage_008fe674(self, 0, &data_00c773bc[i], data_00c7788c);
        break;
    case 1:
        if (func_008fb45c(self)) {
            self->p->step++;
            uPlayerPreview_onMessage_008fe674(self, 1, &data_00c773bc[i], data_00c7788c);
        }
        break;
    case 2:
        if (func_008fb45c(self))
            func_008cd8c0(self, 0, 4, 0);
        else
            func_008d4ba0(self, -1.0f);
        break;
    }
}
