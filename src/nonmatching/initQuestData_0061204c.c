#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef int s32; typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16; typedef short s16;
typedef struct { u8 b0, b1, b2, b3; s32 f4; s32 f8; u16 hc, he, h10, h12; s16 h14, h16; u16 h18, h1a; s16 h1c, h1e; u8 b20, b21, b22, b23, b24, b25, b26, b27, b28; char pad[3]; s32 f2c; s32 f30; } Q;
extern P(void) data_00c43360;
extern P(void) data_00c406a0;
extern void *func_005242c0(void *);
extern void func_0034de48(void *, s32);
extern s32 func_00999ffc(void *, void *);
extern u8 calcCeilDiv_0057b83c(s32, s32);
extern void func_005d80dc(void *, void *, s32, s32, s32, s32, s32, s32, s32, s32);
extern void updateState_00617954(void *, Q *, s32, s32);
void initQuestData_0061204c(void *self, Q *q, s32 type, s32 d)
{
    void *t = (char *)data_00c43360 + 0x18;
    void *x = func_005242c0(data_00c406a0);
    if (x) func_0034de48(x, 2);
    q->b0 = 0;
    q->b1 = 0;
    q->hc = 0;
    q->he = 0;
    q->b2 = 0;
    { u8 v = calcCeilDiv_0057b83c((s16)func_00999ffc(data_00c43360, t), 100); q->b3 = v; }
    q->f4 = 0;
    q->f8 = 0;
    q->h10 = 0;
    q->h12 = 0;
    q->h14 = -1;
    q->h16 = -1;
    q->f2c = d;
    q->h1a = 0;
    q->h1c = -1;
    q->h1e = -1;
    q->b23 = 1;

    if (type == 7 || type == 8) func_005d80dc(self, &q->f30, 3, 0, 0, -1, 0, -1, 3, 0);
    else func_005d80dc(self, &q->f30, 2, 0, 0, -1, 0, -1, 3, 0);
    updateState_00617954(self, q, type, 0);
    q->b24 = 0;
    q->b25 = 0;
    q->b26 = 0;
    q->b28 = 0;
}
