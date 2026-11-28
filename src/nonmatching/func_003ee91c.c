/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initFarm */
#include "types.h"
#include "game/uIDLobbyFarmFarm1.h"

extern void uIDLobbyFarmFarm1_updateFarm_003ee6ac(uIDLobbyFarmFarm1 *self);
extern void func_003ee584(uIDLobbyFarmFarm1 *self, s32 a, s32 b);
extern void *func_0087c540(u32 a, u32 b);
extern void strlen_00105564(void *p);
extern void func_003ae1e0(void *p);

void func_003ee91c(uIDLobbyFarmFarm1 *self, u8 *param_2, s32 param_3)
{
    u32 uVar2;
    void *puVar1;
    void *piVar3;

    uIDLobbyFarmFarm1_updateFarm_003ee6ac(self);
    func_003ee584(self, (s32)*(s16 *)(param_2 + 0xc) + 1, (s32)*(s16 *)(param_2 + 0xe));
    if (param_3 == 1) {
        uVar2 = 0x24d;
    } else if (param_3 == 2) {
        uVar2 = 0x24e;
    } else {
        uVar2 = 0x24c;
    }
    puVar1 = func_0087c540(0x2e, uVar2);
    piVar3 = *(void **)((u8 *)self + 0x238);
    if (puVar1 == 0) {
        (*(void (**)(void *))(*(u32 *)piVar3 + 0x58))(piVar3);
        return;
    }
    strlen_00105564(puVar1);
    func_003ae1e0(piVar3);
}
