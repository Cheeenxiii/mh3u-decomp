/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateArenaMenu */
#include "game/aArenaMenu.h"
#include "types.h"

extern void aAppAreaBase_vf7(void);
extern u64 func_0028d8ec(void *self);
extern void func_005245bc(u8 *self, u32 r1, u32 r2, u32 r3);
extern void func_00888ec8(u8 *self);
extern void func_0088f2ec(u32 *dest, u8 *src, u32 val, u32 pad);
extern void func_009544b8(u8 *self);

extern u8 data_00beb6d0;
extern u8 data_00c1bd40;
extern u8 data_00c406a0;

void aArenaMenu_vf7(aArenaMenu *this) {
    u32 sp0;
    u64 uVar1;

    aAppAreaBase_vf7();
    func_009544b8(&data_00c1bd40);
    uVar1 = func_0028d8ec(this);
    func_005245bc(&data_00c406a0, (u32)(uVar1 >> 32), (u32)uVar1, (u32)(uVar1 >> 32));
    func_00888ec8(&data_00beb6d0);
    func_0088f2ec(&sp0, &data_00beb6d0, 0, 0);
    func_0088f2ec(&sp0, &data_00beb6d0, 3, 0);
}
