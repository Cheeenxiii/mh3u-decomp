#include "types.h"
#include "ptr.h"

void uID_createProperty(void);
s32 findEntryIndex_00a2dd74(u8 *, s32);
typedef s32 VFn1C(u8 *, s32);

void func_001f378c(u8 *self) {

}

void uIDLobbyBg_createProperty(u8 *self) {
    uID_createProperty();
}

void uIDLobbyBg_vf58(u8 *arg0) {
    VCALL(arg0, 0x1C, VFn1C)(arg0, 0);
    if (LD(s32, arg0, 0x17C) == 4) {
        LD(s32, arg0, 0x1E8) = findEntryIndex_00a2dd74(arg0, 8);
    }
}
