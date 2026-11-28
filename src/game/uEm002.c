#include "types.h"
typedef struct Obj { u8 pad[0x1ee0]; void *arr[0x20]; } Obj;
extern void func_0097e030(void *p);
void uEm002_vf46(Obj *self)
{
    u32 i;
    for (i = 0; i < 0x20; i++) {
        void **p = &self->arr[i];
        if (*p) {
            func_0097e030(*p);
            *p = 0;
        }
    }
}
