#include "types.h"
#include "ptr.h"
typedef struct O O;
struct O { P(struct OVt) vt; };
typedef void FnVf5c(O *self);
struct OVt { P(void) f[0x17]; FPTR(FnVf5c) vf5c; };
typedef struct S { u8 pad[0xa08]; P(void) fa08; } S;
extern P(void) data_00c406a0;
extern s32 data_00b093dc[10];
extern void updateState_0054937c(S *self, f32 t);
extern void *func_005267cc(void *g);
extern void func_003d4a4c(S *self, s32 a);
extern void *func_00a2dd50(S *self, s32 id, s32 a);
extern O *func_003e522c(void *p, s32 a);
extern char *func_0087c3b8(u16 i);
extern void uDrawIDGUI_setVisible(O *o, s32 v);
extern u32 strlen_00105564(const char *s);
extern void func_00323098(O *o, const char *s, u32 n);
extern void uIDMakeCharacter_initCharacter_003de428(S *self);
extern void uIDMakeCharacter_initCharacter_003db2f8(S *self);
void uIDMakeCharacter_vf58(S *self)
{
    s32 i;
    updateState_0054937c(self, 1.0f);
    self->fa08 = func_005267cc(data_00c406a0);
    func_003d4a4c(self, 0);
    for (i = 0; i < 10; i++) {
        void *e = func_00a2dd50(self, data_00b093dc[i], 1);
        O *o = func_003e522c(e, 4);
        char *s = func_0087c3b8(i);
        uDrawIDGUI_setVisible(o, 1);
        if (s == 0) CALL_FPTR(o->vt->vf5c)(o);
        else func_00323098(o, s, strlen_00105564(s));
    }
    uIDMakeCharacter_initCharacter_003de428(self);
    uIDMakeCharacter_initCharacter_003db2f8(self);
}
