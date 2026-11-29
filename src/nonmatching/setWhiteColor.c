#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned int u32; typedef unsigned char u8; typedef int s32; typedef float f32;
typedef struct { u32 c; } Col;
typedef struct { u8 pad[0x18]; P(void) f18; } R;
typedef struct { u8 pad[0xf4]; P(R) ff4; } Q;
typedef struct { P(Q) q; } P;
typedef struct { P(void) a; P(void) item; } L;
typedef struct { u8 pad[0xf8]; P(P) ff8; u8 p2[4]; u32 n; u8 p3[8]; P(L) list; } Self;
extern void uIDCockpitItem_setId(void *, s32, s32);
extern void uDrawIDGUI_setVisible(void *, s32);
extern Col *setColor_008717c8(Col *, s32, s32, s32);
extern void func_00324680(void *, Col *);
extern void updateState_0054937c(Self *, f32);
void setWhiteColor(Self *self) {
    void *o;
    Q *q;
    if (self->n > 1) {
        if (self->list->item) uIDCockpitItem_setId(self->list->item, 0, 0);
    }
    if (self->ff8 && (q = self->ff8->q) != 0 && q->ff4 && (o = q->ff4->f18) != 0) {
        Col c;
        uDrawIDGUI_setVisible(o, 1);
        func_00324680(o, setColor_008717c8(&c, 0xff, 0xff, 0xff));
    }
    updateState_0054937c(self, 0.0f);
}
