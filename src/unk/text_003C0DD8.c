#include "types.h"
#include "ptr.h"

void updateTexture(s32 arg0, u8 *arg1);
s32 func_00323098(void **, s32, s32);
s32 strlen_00105564();
extern P(void *) data_00c406a0;

typedef s32 VFn23(void **, s32, s32);
typedef s32 VFn17(void **);
void func_003c0dd8(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 var_r5;
    void **var_r4;
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0, 0x1E8);
    if ((temp_r0 != NULL) && (LDP(void *, arg0, 0x1FC) != NULL)) {
        if (LD(u8, arg1, 3) != 0) {
            LD(s32, temp_r0, 0x70) = (s32) (LD(s32, temp_r0, 0x70) & ~1);
            var_r4 = LDP(void *, arg0, 0x1FC);
            var_r5 = VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 0x2E, 0x21B);
            if (var_r5 != 0) {
                /* Duplicate return node #8. Try simplifying control flow for better match */
                func_00323098(var_r4, var_r5, strlen_00105564());
                return;
            }
            /* Duplicate return node #9. Try simplifying control flow for better match */
            VCALL(var_r4, 0x17, VFn17)(var_r4);
            return;
        }
        LD(s32, temp_r0, 0x70) = (s32) (LD(s32, temp_r0, 0x70) | 1);
        updateTexture((s32) arg0, arg1);
        var_r4 = LDP(void *, arg0, 0x1FC);
        var_r5 = VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 0x2E, 0x21A);
        if (var_r5 != 0) {
            func_00323098(var_r4, var_r5, strlen_00105564());
            return;
        }
        VCALL(var_r4, 0x17, VFn17)(var_r4);
    }
}
