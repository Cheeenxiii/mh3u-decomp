#include "types.h"
#include "ptr.h"

extern void clampValues(u32 a, u32 *b);
typedef struct Obj Obj;
typedef void FnClear(Obj *o);
typedef struct Vt { P(void) slot[22]; FPTR(FnClear) clear; } Vt;
struct Obj { P(Vt) vt; };
extern u32 strlen_00105564(const char *s);
extern void func_003ae1e0(Obj *o, const char *s, u32 n);
void func_00535b90(u32 param_1, u32 param_2, u32 *param_3);
extern void cGUIInst_playSequence(void *o, s32 a, s32 b);

static void set(Obj *o, const char *s)
{
    if (s) func_003ae1e0(o, s, strlen_00105564(s));
    else CALL_FPTR(o->vt->clear)(o);
}
void setText_00535bec(void *self, Obj *o, const char *s)
{
    if (o) set(o, s);
}

void func_00535c34(void *self, void *o, s32 a, s32 b)
{
    if (o) cGUIInst_playSequence(o, a, b);
}
