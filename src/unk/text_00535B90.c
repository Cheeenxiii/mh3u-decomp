#include "types.h"

extern void clampValues(u32 a, u32 *b);
typedef struct Obj Obj;
typedef struct Vt { void *slot[23]; void (*clear)(Obj *o); } Vt;
struct Obj { Vt *vt; };
extern u32 strlen_00105564(const char *s);
extern void func_00323098(Obj *o, const char *s, u32 n);

void func_00535b90(u32 param_1, u32 param_2, u32 *param_3)
{
    if (param_2 == 0)
        return;
    clampValues(param_2, param_3);
}

static void set(Obj *o, const char *s)
{
    if (s) func_00323098(o, s, strlen_00105564(s));
    else o->vt->clear(o);
}
void setString_00535ba4(void *self, Obj *o, const char *s)
{
    if (o) set(o, s);
}
