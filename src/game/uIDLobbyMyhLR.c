#include "types.h"
#include "ptr.h"

void uID_createProperty(void);
typedef s32 VFn1C(void **, s32);

void func_003035fc(u8 *self) {

}

void uIDLobbyMyhLR_createProperty(u8 *self) {
    uID_createProperty();
}

void func_00303604(void **arg0) {
    VCALL(arg0, 0x1C, VFn1C)(arg0, 0);
}
