/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initDevelopGameArea */
#include "game/aDevelopGame.h"
#include "types.h"

extern void aAppAreaBase_vf7(void);
extern void func_00888ec8(u8 *);
extern void func_0088fcb4(s32 *, u8 *, u8);
extern void func_0088f2ec(s32 *, u8 *, s32);
extern void func_0088ff5c(u8 *, u8, s32, void *);
extern void func_0088afcc(u8 *, u8, s32, void *);
extern u32 data_00beb6d0;
extern u8 *data_00c3b978;

void aDevelopGame_vf7(aDevelopGame *this) {
    s32 sp0;
    u8 temp_r4;
    void *null_ptr = 0;

    aAppAreaBase_vf7();
    (*(u8 *)((u8 *)data_00c3b978 + 0x29)) = 3;
    temp_r4 = (*(u8 *)((u8 *)data_00c3b978 + 0x161));
    func_00888ec8((u8 *)data_00beb6d0);
    func_0088fcb4(&sp0, (u8 *)data_00beb6d0, temp_r4);
    func_0088f2ec(&sp0, (u8 *)data_00beb6d0, 0);
    func_0088f2ec(&sp0, (u8 *)data_00beb6d0, 1);
    func_0088f2ec(&sp0, (u8 *)data_00beb6d0, 2);
    func_0088ff5c((u8 *)data_00beb6d0, temp_r4, 2, null_ptr);
    func_0088afcc((u8 *)data_00beb6d0, temp_r4, 0, null_ptr);
}
