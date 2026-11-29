/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initStartMenuCommonReturn */
#include "types.h"
#include "game/uIDStartMenuCommonReturn.h"

extern void FUN_0054937c(void *);
extern void FUN_004849ec(void *);
extern void FUN_0013fbd4(void *, int);
extern void FUN_00105564(void *);
extern void FUN_00323098(void *, void *);
extern void FUN_00324680(void *, void *);
extern void *FUN_008717c8(void *, int, int, int);
extern void *DAT_004849e4;

void uIDStartMenuCommonReturn_vf58(uIDStartMenuCommonReturn *this)
{
    void *obj;
    void *inner;
    void *arg;
    u32 *puVar3;
    int iVar2;
    u32 uStack_18;

    uStack_18 = 0;

    FUN_0054937c(this);
    *(u32 *)&this->base.base.base.base.mUnitGroup = (*(u32 *)&this->base.base.base.base.mUnitGroup & 0xfc00bfff) | 0x20000;
    (*(void (**)(void *, int))(*(int *)this + 0x70))(this, 1);
    FUN_004849ec(this);

    obj = *(void **)((char *)this + 0xf8);
    inner = 0;
    if (obj != 0) {
        inner = *(void **)obj;
    }
    if (obj != 0 && inner != 0) {
        iVar2 = *(int *)((char *)inner + 0xf4);
        arg = 0;
        if (iVar2 != 0) {
            arg = *(void **)(iVar2 + 0x18);
        }
        if (iVar2 != 0 && arg != 0) {
            puVar3 = (u32 *)(*(void *(*)(void *, int, int))(**(int **)DAT_004849e4 + 0x8c))(*(void **)DAT_004849e4, 0x69, 0);
            FUN_0013fbd4(arg, 1);
            if (puVar3 == 0) {
                (*(void (**)(void *))(*(int *)arg + 0x5c))(arg);
            } else {
                FUN_00105564(puVar3);
                FUN_00323098(arg, puVar3);
            }
            {
                void *tmp = FUN_008717c8(&uStack_18, 0xff, 0xff, 0xff);
                FUN_00324680(arg, tmp);
            }
        }
    }
    *(u32 *)((char *)this + 0x1ec) = 0;
}
