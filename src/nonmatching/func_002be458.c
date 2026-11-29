/* Not matching yet: equivalent code, a few instructions differ. */
/* name: searchUnitGroup */
#include "types.h"
#include "game/uIDMakeCharacter.h"

extern u32 func_0051ca28(void);
extern void func_0051cae8(u32 *out);
extern void *func_00a2dd50(void *node, s32 type);
extern void *func_003e522c(void *obj, s32 type);
extern void func_00535ddc(void *out, void *obj);
extern void func_005359e4(void *out, void *obj);
extern void add(void *a, void *b);
extern s32 contains_00a33124(void *a, u32 *b);

s32 func_002be458(uIDMakeCharacter *self)
{
    u32 auStack_28[3];
    s32 aiStack_50[4];
    float local_40;
    float fStack_3c;
    s32 local_30;
    s32 iStack_2c;
    void *iVar2;
    void *iVar3;
    s32 iVar4;

    if (func_0051ca28() == 0) {
        return -1;
    }
    func_0051cae8(auStack_28);
    iVar4 = 0;
    do {
        if (iVar4 == 1) {
            iVar2 = *(void **)((char *)self + 0x170cc);
        } else if (iVar4 == 2) {
            iVar2 = *(void **)((char *)self + 0x170d0);
        } else if (iVar4 == 3) {
            iVar2 = *(void **)((char *)self + 0x170d4);
        } else {
            iVar2 = *(void **)((char *)self + 0x170c8);
        }
        iVar2 = func_00a2dd50(iVar2, 0xb);
        if (iVar2 != 0) {
            iVar3 = func_003e522c(iVar2, 8);
            if (iVar3 != 0) {
                func_00535ddc(&local_40, iVar2);
                func_005359e4(aiStack_50, iVar3);
                local_30 = (s32)local_40;
                iStack_2c = (s32)fStack_3c;
                add(aiStack_50, &local_30);
                if (contains_00a33124(aiStack_50, auStack_28) != 0) {
                    return iVar4;
                }
            }
        }
        iVar4 = iVar4 + 1;
        if (iVar4 > 3) {
            return -1;
        }
    } while (1);
}
