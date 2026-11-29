#include "types.h"
#include "game/uEm011.h"

typedef struct E { u8 pad[0x1e70]; void *t0; void *t1; void *t2; } E;
extern void func_0097e030(void *t);
static __inline void rel(void **slot) { if (*slot) { func_0097e030(*slot); *slot = 0; } }
/* name: setShadowParam */
u32 func_00a347bc(void *self, u32 i);
extern void *data_00c42554;

s32 func_006f715c(s32 arg0) {
    if ((*(u8 *)((u8 *)((*(void **)((u8 *)((arg0 + 0x1800)) + 0x248))) + 0xDC)) == 0) {
        return 1;
    }
    return 0;
}

void uEm011_vf46(E *self)
{
    rel(&self->t0);
    rel(&self->t1);
    rel(&self->t2);
}

s32 uEm011_vf67(uEm011 *this) {
    s32 result;
    
    u8 *p;

    
    p = *(u8 **)(((u8 *)((u8 *)this + 0x1800)) + 0x248);
    result = (s32)func_00a347bc(data_00c42554, (u32)*(u8 *)(p + 0xDA));
    switch (result) {
    case 1:
    case 2:
    case 3:
    case 5:
    case 12:
        p = *(u8 **)(((u8 *)((u8 *)this + 0x1800)) + 0x248);
        if (*(u8 *)(p + 0x11) != 0) {
            *(u8 *)(p + 0xF7) = 1;
            *(u8 *)(*(u8 **)(((u8 *)((u8 *)this + 0x1800)) + 0x248) + 0xF9) = 7;
            *(u8 *)(*(u8 **)(((u8 *)((u8 *)this + 0x1800)) + 0x248) + 0xFA) = 0;
            return 1;
        }
    default:
        return 0;
    }
}
