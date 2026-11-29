#include "types.h"
#include "ptr.h"
typedef struct Obj { u8 pad[0x4b0]; P(void) f3f4; } Obj;
extern void uDrawIDGUI_setVisible(void *p);


void func_00436720(Obj *self)
{
    if (self->f3f4)
        uDrawIDGUI_setVisible(self->f3f4);
}
