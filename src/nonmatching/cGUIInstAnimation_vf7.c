/* Not matching yet: equivalent code, a few instructions differ. */
/* name: resetFrame */
#include "types.h"
#include "game/cGUIInstAnimation.h"

typedef struct {
    char *name;
    u16 a;
    u16 b;
    void *inst;
    u32 c;
    u32 d;
    u32 e;
    u32 f;
    u32 g;
    u32 h;
    u32 i;
    u32 j;
    u32 k;
    u32 l;
    u32 m;
} FrameReset;

extern void insertNode_00319e20(int, FrameReset *);
extern u32 DAT_003e53f4[];

void cGUIInstAnimation_vf7(cGUIInstAnimation *self, int param_1)
{
    FrameReset fr;

    fr.name = "Frame Reset";
    fr.a = 0x18;
    fr.b = 10;
    fr.inst = self;
    fr.c = DAT_003e53f4[0];
    fr.d = DAT_003e53f4[1];
    fr.e = 0;
    fr.f = DAT_003e53f4[0x12];
    fr.g = DAT_003e53f4[0x13];
    fr.h = DAT_003e53f4[0x14];
    fr.i = DAT_003e53f4[0x15];
    fr.j = 0;
    fr.k = 0;
    fr.l = 0;
    fr.m = 0;
    insertNode_00319e20(param_1, &fr);
}
