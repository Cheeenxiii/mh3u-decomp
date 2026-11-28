/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 data_00109f54;
extern s32 func_0010ba8c(void);
extern s32 func_00109c44(void);
extern void reportError(void);

void func_00109ef0(s32 arg0)
{
    if (arg0 != 0) {
        data_00109f54 = 1;
        if (func_0010ba8c() == 0) {
            if (data_00109f54 != 0) {
                data_00109f54 = 0;
                func_00109c44();
            }
        }
        if (func_0010ba8c() != 0) {
            reportError();
        }
    }
}
