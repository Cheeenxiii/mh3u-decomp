/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void callPendingCallback(void)
{
    u32 *obj;
    void (*fn)(void);

    obj = (u32 *)createInstance_0010b0d4();
    fn = (void (*)(void))obj[4];
    if (fn != 0) {
        obj[4] = 0;
        fn();
        func_00109598();
    } else {
        fn = (void (*)(void))obj[2];
        fn();
        func_00109598();
    }
}
