/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initBoot */
#include "game/aBoot.h"
#include "types.h"

extern void aAppAreaBase_vf7(void);
extern u64 func_0028d8ec(void *self);
extern void func_00257238(u32 arg0, u32 arg1, u32 arg2, u32 arg3);
extern void func_005265b8(void **arg0);
extern void func_0058ecf4(void *arg0);
extern void func_0058f5f8(void *arg0);
extern void initBuffer_00999478(void *arg0);
extern void init_0099b128(void *arg0, s32 arg1);
extern void sStage_createSun(void *arg0);
extern void loadResource_0088e270(void *arg0, void *arg1, s32 arg2);

extern u32 data_00c3b9cc;
extern void *data_00c3b978;
extern void *data_00c43360;
extern void *data_00c406a0;
extern void *data_00c42554;
extern void *data_00beb6d0;

void aBoot_vf7(aBoot *this) {
    u64 ret;
    u32 hi;
    void *sp0;

    aAppAreaBase_vf7();
    ret = func_0028d8ec(this);
    hi = (u32)(ret >> 32);
    func_00257238(data_00c3b9cc, hi, (u32)ret, hi);
    if (*(u8 *)((u8 *)data_00c3b978 + 0x33) == 0) {
        func_0058ecf4(data_00c3b978);
        initBuffer_00999478(data_00c43360);
        init_0099b128(data_00c43360, -1);
        func_0058f5f8(data_00c3b978);
    }
    ret = func_0028d8ec(this);
    hi = (u32)(ret >> 32);
    func_005265b8(&data_00c406a0);
    sStage_createSun(data_00c42554);
    loadResource_0088e270(&sp0, data_00beb6d0, 0);
}
