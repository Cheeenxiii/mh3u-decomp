#include "types.h"
#include "ptr.h"

typedef struct E { u8 d[0x10]; } E;
typedef struct P { u8 pad[7]; u8 step; u8 p1[0xbb1-8]; u8 fbb1; } P;
typedef struct S { u8 pad[0xd5c]; P(P) p; } S;
extern E data_00c7771c[];
extern u8 data_00c7870c[];
extern s32 func_008fb45c(S *self);
extern void func_008cd8c0(S *self, s32 a, s32 b, s32 c);
extern void func_008fa314(S *self, s32 a, s32 b, s32 c);
extern void uPlayer_addMorphWeight(S *self, s32 a);
extern void func_008f9574(S *self, s32 a);
extern void uPlayerPreview_onMessage_008fe674(S *self, s32 a, E *e, void *t);
extern void func_008d4ba0(S *self, f32 f);
extern E data_00c7774c[];
extern u8 data_00c78eac[];

void updateDemoState_008c1af4(S *self, s32 i)
{
    P *p = self->p;
    P **pp = &self->p;
    switch (p->step) {
    case 0:
        self->p->step = 1;
        func_008fa314(self, 3, 1, 0);
        (*pp)->fbb1 = 1;
        uPlayer_addMorphWeight(self, -4);
        func_008f9574(self, 0x46);
        uPlayerPreview_onMessage_008fe674(self, 0, &data_00c7771c[i], data_00c7870c);
        break;
    case 1:
        if (func_008fb45c(self)) {
            self->p->step++;
            uPlayerPreview_onMessage_008fe674(self, 1, &data_00c7771c[i], data_00c7870c);
        }
        break;
    case 2:
        if (func_008fb45c(self))
            func_008cd8c0(self, 3, 4, 0);
        else
            func_008d4ba0(self, -1.0f);
        break;
    }
}

void updatePhase_008c1c04(S *self, s32 i)
{
    P *p = self->p;
    P **pp = &self->p;
    switch (p->step) {
    case 0:
        self->p->step = 1;
        func_008fa314(self, 3, 1, 0);
        (*pp)->fbb1 = 1;
        uPlayer_addMorphWeight(self, -4);
        func_008f9574(self, 0x46);
        uPlayerPreview_onMessage_008fe674(self, 0, &data_00c7774c[i], data_00c78eac);
        break;
    case 1:
        if (func_008fb45c(self)) {
            self->p->step++;
            uPlayerPreview_onMessage_008fe674(self, 1, &data_00c7774c[i], data_00c78eac);
        }
        break;
    case 2:
        if (func_008fb45c(self))
            func_008cd8c0(self, 3, 4, 0);
        else
            func_008d4ba0(self, -1.0f);
        break;
    }
}
