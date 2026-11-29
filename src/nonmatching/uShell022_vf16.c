/* Not matching yet: equivalent code, a few instructions differ. */
/* name: destroyChildren */
#include "types.h"

typedef struct {
    u32 field_0x0;
    u32 field_0x4;
} Obj;

typedef struct {
    void **vt;
    u32 field_0x4;
} Child;

typedef struct {
    u8 pad[0x44c];
    Child **children;
} Shell;

void uShell022_vf16(Shell *self)
{
    u32 flags;
    Child **children;
    Child *c;
    u32 state;

    flags = *(u32 *)&((Obj *)self)->field_0x4;
    if ((flags & 0x2000) == 0 && ((flags & 7) == 2 || (flags & 7) == 1)) {
        *(u32 *)&((Obj *)self)->field_0x4 = (flags & 0xfffffff8) | 3;
    }

    children = self->children;

    c = children[0];
    if (c != 0) {
        state = c->field_0x4 & 7;
        if (state == 2 || state == 1) {
            if (state == 2 || state == 1) {
                (*(void (**)(Child *))(*(u32 *)c + 0x40))(c);
                children[0] = 0;
            }
        } else {
            children[0] = 0;
        }
    }

    c = children[1];
    if (c != 0) {
        state = c->field_0x4 & 7;
        if (state == 2 || state == 1) {
            if (state == 2 || state == 1) {
                (*(void (**)(Child *))(*(u32 *)c + 0x40))(c);
                children[1] = 0;
            }
        } else {
            children[1] = 0;
        }
    }

    c = children[2];
    if (c != 0) {
        state = c->field_0x4 & 7;
        if (state == 2 || state == 1) {
            if (state == 2 || state == 1) {
                (*(void (**)(Child *))(*(u32 *)c + 0x40))(c);
                children[2] = 0;
            }
        } else {
            children[2] = 0;
        }
    }
}
