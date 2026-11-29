/* Not matching yet: equivalent code, a few instructions differ. */
/* name: createUnit */
#include "types.h"
#include "game/uShell022.h"

extern u32* DAT_0086ee50;
extern u32* DAT_0086ee54;
extern u32 DAT_0086ee58;
extern u32* DAT_0086ee5c;
extern u32* DAT_0086ee60;

extern s32 func_0058e180(u32);
extern void* func_00270a14(s32, s32);
extern void* func_00270970(void*);
extern void setFlag40000(void*, s32);
extern void uEffectControl_clearFlags(void*, s32, s32, s32);
extern void func_0097e030(s32);
extern void insertNode_005a16fc(u32, s32, void*, s32, s32, s32);
extern u64 func_00165640(void);

void* func_0086ed48(uShell022* self, s32 param_2, s32 param_3)
{
    void* obj;
    s32 iVar4;
    u64 uVar8;

    if (func_0058e180(*DAT_0086ee50)) {
        return 0;
    }

    iVar4 = (*(s32 (**)(u32*, u32, s32, s32))(*DAT_0086ee54 + 0x30))((u32*)*DAT_0086ee54, DAT_0086ee58, param_3, 1);
    if (iVar4 == 0) {
        return 0;
    }

    obj = func_00270a14(0x228, 0x10);
    if (obj == 0) {
        obj = 0;
    } else {
        obj = func_00270970(obj);
    }

    setFlag40000(obj, 1);
    uEffectControl_clearFlags(obj, iVar4, param_2, -1);
    func_0097e030(iVar4);

    if ((*(u8*)(*(s32*)((u8*)self + 0x30) + 10) & 1) == 0) {
        insertNode_005a16fc(*DAT_0086ee5c, 0xe, obj, -1, 0, 0);
    } else {
        uVar8 = func_00165640();
        insertNode_005a16fc(*DAT_0086ee5c, 0xe, obj, -1, (s32)uVar8, (s32)(uVar8 >> 32));
    }

    return obj;
}
