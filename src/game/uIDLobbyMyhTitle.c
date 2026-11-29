#include "types.h"
#include "ptr.h"

void uID_createProperty(void);
typedef s32 VFn1C(void **, s32);

void func_003d4864(u8 *self) {

}

void uIDLobbyMyhTitle_createProperty(u8 *self) {
    uID_createProperty();
}

void func_003d486c(void **arg0) {
    VCALL(arg0, 0x1C, VFn1C)(arg0, 0);
}
