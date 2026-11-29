/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0053474c();
void func_00526314(u8 *self) {
    u8 *temp_r0;

    temp_r0 = LDP(u8, self, 0x34);
    if (temp_r0 != NULL) {
        func_0053474c(temp_r0, 4);
    }
}
