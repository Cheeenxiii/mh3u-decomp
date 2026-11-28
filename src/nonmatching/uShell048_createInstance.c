/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uShell048.h"

typedef struct
{
    u32 vtable;
    u8 pad0[0x420];
    u32 field424;
    u32 field428;
    u8 pad42C[0x10];
    float field43C;
    u8 pad440[0x20];
    u8 subobject;
    u8 pad461[0x1F];
} uShell048Layout;

typedef struct
{
    u8 pad0[0x1C];
    u32 heap;
} ShellManagerLayout;

typedef struct
{
    u8 pad0[0x41C];
    u32 field41C;
    u8 pad420[0x84];
    u32 field4A4;
} ShellSourceLayout;

typedef void *(*AllocateFunction)(void *, u32, u32, u32);

extern void *FUN_00105828(void *);
extern void *FUN_0086f18c(void *);
extern void *FUN_00107720(void *, u32, u32, u32);

extern void *DAT_00a432f0;
extern u32 DAT_00a432f4;
extern float DAT_00a432f8;
extern u32 DAT_00a432fc;
extern void *DAT_00a43300;

/* name: createInstance */
void uShell048_createInstance(void)
{
    u32 size;
    u32 alignment;
    void *manager;
    ShellManagerLayout *managerLayout;
    void **vtable;
    uShell048 *instance;
    uShell048Layout *layout;
    void *subobject;

    size = 0x480;
    alignment = 0x10;
    manager = FUN_00105828(DAT_00a432f0);
    vtable = *(void ***)manager;
    managerLayout = (ShellManagerLayout *)DAT_00a432f0;
    instance = (uShell048 *)((AllocateFunction)vtable[9])(
        manager, size, alignment, managerLayout->heap);

    if (instance != 0)
    {
        instance = (uShell048 *)FUN_0086f18c(instance);
        layout = (uShell048Layout *)instance;
        layout->vtable = DAT_00a432f4;
        layout->field43C = DAT_00a432f8;

        subobject = FUN_00107720(
            &layout->subobject, DAT_00a432fc, 0x10, 2);

        layout = (uShell048Layout *)((u8 *)subobject - 0x460);
        layout->field424 = ((ShellSourceLayout *)DAT_00a43300)->field41C;
        layout->field428 = ((ShellSourceLayout *)DAT_00a43300)->field4A4;
    }
}
