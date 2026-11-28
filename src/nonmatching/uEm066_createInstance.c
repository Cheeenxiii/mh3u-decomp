/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEm066.h"

/* name: createInstance */

extern void *DAT_00a37238;
extern void *DAT_00a3723c;
extern void *DAT_00a37240;
extern f32 DAT_00a37244;
extern s32 DAT_00a37248;

extern void *FUN_00105828(void *);
extern void *FUN_00858ce4(void *);
extern void FUN_0010560c(void *, u32);

typedef void *(*uEm066CreateFn)(void *, void *, u32, u32);

typedef struct {
    u8 pad0[0x24];
    uEm066CreateFn create;
} uEm066AllocatorVTable;

typedef struct {
    u8 pad0[0x0c];
    f32 value;
    u8 flag;
} uEm066TailInner;

typedef struct {
    u8 pad0[0x26c];
    u8 buffer[0x100];
    u32 field36c;
    u32 field370;
    u32 field374;
    u8 pad1[0x38];
    uEm066TailInner inner;
} uEm066InstanceTail;

uEm066 *uEm066_createInstance(void)
{
    void *instance;
    uEm066 *actor;
    uEm066InstanceTail *tail;

    instance = FUN_00105828(DAT_00a3723c);
    actor = (uEm066 *)((uEm066AllocatorVTable *)*(void **)instance)->create(
        instance,
        DAT_00a37238,
        0x10,
        *(u32 *)((u8 *)DAT_00a3723c + 0x1c));

    if (actor != NULL) {
        actor = (uEm066 *)FUN_00858ce4(actor);

        *(void **)actor = DAT_00a37240;

        tail = (uEm066InstanceTail *)((u8 *)actor + 0x1c00);
        tail->inner.value = DAT_00a37244;
        tail->inner.flag = 0;

        *(u32 *)((u8 *)actor + DAT_00a37248) = 0;

        FUN_0010560c(tail->buffer, 0x100);

        tail->field36c = 0;
        tail->field370 = 0;
        tail->field374 = 0;
    }

    return actor;
}
