/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateSoundPosition */
#include "types.h"

typedef struct {
    u8 pad[0xd0];
    void *unkD0;
} UnkStruct;

extern void *findNode_0031fe28(void *a, void *b);
extern void func_003212ec_helper(void);

void func_003212ec(void *self, void *arg1, s32 arg2, s32 arg3, f32 f0, f32 f1, f32 f2, f32 f3)
{
    UnkStruct *s;
    void *obj;
    u32 tmp[2];

    tmp[0] = *(u32 *)((u8 *)arg1 + 4);
    tmp[1] = 0;
    obj = findNode_0031fe28(self, tmp);
    if (obj != 0) {
        s = (UnkStruct *)obj;
        if (s->unkD0 != 0) {
            void **vtable = *(void ***)s->unkD0;
            void (*fn)(void *, s32, s32, f32, f32, f32, f32);
            fn = (void (*)(void *, s32, s32, f32, f32, f32, f32))vtable[0x13];
            fn(s->unkD0, arg2, arg3, f0, f1, f2, f3);
        }
    }
}
