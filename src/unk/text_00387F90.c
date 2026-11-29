#include "types.h"
#include "ptr.h"
typedef struct Obj Obj;
typedef void FnF5c(Obj *);
typedef struct { P(void) pad[0x17]; FPTR(FnF5c) f5c; } Vt;
struct Obj { P(Vt) vt; };
typedef struct { u8 pad[0x2ac]; P(Obj) f2ac; } S;
extern void uDrawIDGUI_setVisible(Obj *, s32);
extern u32 strlen_00105564(const char *);
extern void func_00323098(Obj *, const char *, u32);
void func_00387f90(S *self, const char *s)
{
    if (self->f2ac == 0) return;
    if (s) {
        uDrawIDGUI_setVisible(self->f2ac, 1);
        func_00323098(self->f2ac, s, strlen_00105564(s));
    } else {
        uDrawIDGUI_setVisible(self->f2ac, 0);
        CALL_FPTR(self->f2ac->vt->f5c)(self->f2ac);
    }
}
