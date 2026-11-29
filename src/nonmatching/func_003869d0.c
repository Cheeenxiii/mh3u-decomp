/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00535f7c(u8 *self, u8 *arg1, s32 arg2, void **);
s32 func_00323098(void **, s32, s32);
s32 strlen_00105564(s32);

typedef s32 VFn17(void **);
typedef s32 VFn17_2(void *);
void func_003869d0(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *temp_r1;
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r5;
    void **temp_r6;

    temp_r1 = LDP(u8, arg0, 0x20C);
    if (arg1 != 0) {
        func_00535f7c(arg0, temp_r1, 1, temp_r5);
        temp_r6 = LDP(void *, arg0, 0x210);
        if (temp_r6 != NULL) {
            if (arg2 != 0) {
                func_00323098(temp_r6, arg2, strlen_00105564(arg2));
            } else {
                VCALL(temp_r6, 0x17, VFn17)(temp_r6);
            }
        }
        temp_r5 = LDP(void *, arg0, 0x214);
        if (temp_r5 != NULL) {
            if (arg3 != 0) {
                func_00323098(temp_r5, arg3, strlen_00105564(arg3));
                return;
            }
            VCALL(temp_r5, 0x17, VFn17)(temp_r5);
        }
    } else {
        func_00535f7c(arg0, temp_r1, 0, temp_r5);
        temp_r0 = LDP(void *, arg0, 0x210);
        if (temp_r0 != NULL) {
            VCALL(temp_r0, 0x17, VFn17_2)(temp_r0);
        }
        temp_r0_2 = LDP(void *, arg0, 0x214);
        if (temp_r0_2 != NULL) {
            VCALL(temp_r0_2, 0x17, VFn17_2)(temp_r0_2);
        }
    }
}
