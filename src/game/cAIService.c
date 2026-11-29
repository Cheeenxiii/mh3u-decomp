#include "types.h"
#include "ptr.h"

s32 decRefCount();
s32 func_0097ce4c(u8 *);
extern s32 data_00b4ce30;
extern P(void *) data_00ca8780;

typedef s32 VFnB(void **, s32);
void cAIService_dtor_0013fa50(u8 *arg0_in_in) { u8 * arg0_in = arg0_in_in; u8 * arg0 = arg0_in;
    s32 *p;
    
    *(s32 **)arg0 = &data_00b4ce30;
    p = (s32 *)(arg0 + 4);
    
    *(s32 *)(arg0 + 0x18) = -1;
    if ((((s32)(*p)) != 0) && (decRefCount() == 0)) {
        VCALL(data_00ca8780, 0xB, VFnB)(data_00ca8780, *p);
    }
    func_0097ce4c(arg0);
}
