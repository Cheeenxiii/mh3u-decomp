/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
typedef struct { u8 pad[0xc]; s32 fc; u8 pad2[0x60]; u32 f70; } O;
typedef struct { s32 f0, f4; O *o8, *oc, *o10, *o14, *o18, *o1c, *o20; void *t24, *t28; s32 f2c, f30; u32 f34; u32 f38, f3c; } S;
extern void uIDCockpitItem_setId(void *, s32, s32);
extern void func_00105320(char *, s32, const char *, ...);
extern u32 strlen_00105564(const char *);
extern void func_00323098(void *, const char *, u32);
static void setText(void *t, const char *s) { func_00323098(t, s, strlen_00105564(s)); }
static __inline void play(O *o) { if (o->fc == 2) uIDCockpitItem_setId(o, 0, 0); }
static __inline void on(O *o) { if (o) o->f70 |= 1; }
static __inline void off(O *o) { if (o) o->f70 &= ~1; }
void setState_0051ed50(S *self, u32 a, u32 b)
{
    char buf[8];
    if (self->t24) {
        func_00105320(buf, 8, "%2d", a);
        setText(self->t24, buf);
        if (self->f38 != a && (self->f34 & 1) && self->f3c > 2) {
            if ((self->f38 > a || self->f3c == a) && self->o14) {
                play(self->o14);
                uIDCockpitItem_setId(self->o14, 2, 0);
            }
            if (self->f3c > 2 && (a == 1 || a > self->f38) && self->o18) {
                play(self->o18);
                uIDCockpitItem_setId(self->o18, 2, 0);
            }
        }
        self->f38 = a;
    }
    if (self->t28) {
        func_00105320(buf, 8, "%2d", b);
        setText(self->t28, buf);
        self->f3c = b;
    }
    if (self->f3c < 2) {
        off(self->oc); off(self->o10); off(self->o1c); off(self->o20); off(self->o8);
    } else {
        on(self->oc); on(self->o10); on(self->o1c); on(self->o20); on(self->o8);
    }
}
