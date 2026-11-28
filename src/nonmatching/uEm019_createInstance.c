/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEm019.h"

/* name: createInstance */

extern u8 DAT_00a35ce8[];
extern u8 DAT_00a35cec[];
extern u8 DAT_00a35cf0[];
extern const f32 DAT_00a35cf4;

extern void *FUN_00105828(void *);
extern void *FUN_00858ce4(void *);
extern void FUN_0010560c(void *, u32);

typedef struct ManagerVtable ManagerVtable;

typedef struct {
    ManagerVtable *vtable;
} ManagerObject;

struct ManagerVtable {
    void *slots[9];
    void *(*create)(void *, void *, u32, u32);
};

typedef struct {
    void *vtable;
    u8 pad0[0x1F90];
    f32 value1F94;
    u8 pad1[0x14];
    u32 value1FAC;
    u8 data1FB0[0x100];
    u32 value20B0;
    u32 value20B4;
    u32 value20B8;
    u32 value20BC;
    u32 value20C0;
} InstanceLayout;

uEm019 *uEm019_createInstance(void)
{
    ManagerObject *manager;
    uEm019 *object;
    InstanceLayout *layout;

    manager = (ManagerObject *)FUN_00105828(DAT_00a35cec);
    object = (uEm019 *)manager->vtable->create(
        manager,
        DAT_00a35ce8,
        0x10,
        *(const u32 *)(DAT_00a35cec + 0x1C)
    );

    if (object == NULL) {
        return NULL;
    }

    object = (uEm019 *)FUN_00858ce4(object);
    layout = (InstanceLayout *)object;

    layout->vtable = DAT_00a35cf0;
    layout->value1F94 = DAT_00a35cf4;
    layout->value1FAC = 0;
    layout->value20C0 = 0;

    FUN_0010560c(layout->data1FB0, 0x100);

    layout->value20B0 = 0;
    layout->value20B4 = 0;
    layout->value20B8 = 0;
    layout->value20BC = 0;

    return object;
}
