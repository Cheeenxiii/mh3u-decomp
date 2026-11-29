#include "types.h"
#include "ptr.h"

s32 func_001339f4();
extern s32 data_00ca8bac;

typedef s32 FnField4(u8 *);
void func_00abf674(u8 *arg0) {
    u8 *p;
    if ((*(s32 (**)(u8 *))((u8 *)(&data_00ca8bac) + 4) != NULL) && (arg0 != NULL)) {
        p = arg0;
        func_001339f4();
        CALL_FPTR(LD(FPTR(FnField4), &data_00ca8bac, 4))(LDP(void, p, 0x2C));
        CALL_FPTR(LD(FPTR(FnField4), &data_00ca8bac, 4))(LDP(void, p, 0x28));
        CALL_FPTR(LD(FPTR(FnField4), &data_00ca8bac, 4))(p);
    }
}
