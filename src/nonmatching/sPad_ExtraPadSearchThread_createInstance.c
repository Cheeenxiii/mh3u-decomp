/* Not matching yet: equivalent code, a few instructions differ. */
/* name: createInstance */

#include "types.h"
#include "game/sPad/ExtraPadSearchThread.h"

extern void *DAT_00a2da58;
extern void *DAT_00a2da5c;
extern void *DAT_00a2da60;

extern void *FUN_00105828(void *);
extern void *FUN_00104b98(void *, s32, s32, void *, void *);

typedef struct {
    void *vtable;
    u8 reserved[0x74];
    volatile s32 lock;
    u8 flag0;
    u8 flag1;
    u8 flag2;
} ExtraPadSearchThreadLayout;

typedef void *(*ExtraPadAllocateFunction)(void *, s32, s32, s32);

void sPad_ExtraPadSearchThread_createInstance(void)
{
    void *allocator;
    ExtraPadSearchThreadLayout *thread;
    ExtraPadAllocateFunction allocate;

    allocator = FUN_00105828(DAT_00a2da58);
    allocate = *(ExtraPadAllocateFunction *)((u8 *)allocator + 0x24);
    thread = (ExtraPadSearchThreadLayout *)allocate(
        allocator,
        0x80,
        0x10,
        *(s32 *)((u8 *)DAT_00a2da58 + 0x1c)
    );

    if (thread == 0) {
        return;
    }

    thread = (ExtraPadSearchThreadLayout *)FUN_00104b98(
        thread,
        0x1000,
        0,
        DAT_00a2da5c,
        0
    );

    thread->vtable = DAT_00a2da60;
    thread->lock = 0;

    do {
        (void)__ldrex(&thread->lock);
    } while (__strex(-1, &thread->lock) != 0);

    thread->flag0 = 0;
    thread->flag1 = 0;
    thread->flag2 = 0;
}
