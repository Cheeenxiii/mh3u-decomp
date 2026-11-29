/* Not matching yet: equivalent code, a few instructions differ. */
/* name: loadSaveData */
#include "types.h"
#include "game/sSaveData.h"

s32 lock_0010b740(u8 *);
s32 sSaveData_load(u8 *, u8 *);
void sSaveData_releaseFile(u8 *);
s32 signal(u8 *);

void sSaveData_loadSaveData_009955ac(sSaveData *this) {
    u8 sp0;
    s32 temp_r0;
    s8 var_r5;

    var_r5 = 0;
    temp_r0 = sSaveData_load((u8 *)this, &sp0);
    if ((temp_r0 == 0) && (sp0 != 0)) {
        var_r5 = 2;
    }
    sSaveData_releaseFile((u8 *)this);
    lock_0010b740((u8 *)this + 0x168);
    this->base.mActive = var_r5;
    signal((u8 *)this + 0x168);
    lock_0010b740((u8 *)this + 0x168);
    *(s32 *)((u8 *)this + 0x14C) = temp_r0;
    signal((u8 *)this + 0x168);
}
