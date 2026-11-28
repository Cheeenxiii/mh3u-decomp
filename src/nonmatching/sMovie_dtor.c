/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u32 unk0;
    u8 pad[0x10];
    u32 unk14;
    u8 pad2[0x14];
    u32 unk2c;
} sMovie;

extern void func_102cd4(void *);
extern void *func_105828(void);

void sMovie_dtor(sMovie *self)
{
    void *tmp;

    self->unk0 = 0xFFFFFFFF;
    self->unk14 = 0;
    *(u32 *)0x00000000 = 0;
    self->unk2c = 0xFFFFFFFF;
    if (self->unk0 != 0)
    {
        func_102cd4(self);
    }
    tmp = func_105828();
    (*(void (**)(void *))(*(u32 *)tmp + 0x2c))(self);
}
