#include "types.h"

void sID_IDStaffroll_addNode(u8 *arg0, u8 *arg1) {
    u8 *var_r0;
    u8 *var_r2;

    if (arg1 != NULL) {
        var_r2 = (*(void **)((u8 *)(arg0) + 0x18));
        if (var_r2 == NULL) {
            (*(void **)((u8 *)(arg0) + 0x18)) = arg1;
            return;
        }
        var_r0 = (*(void **)((u8 *)(var_r2) + 0x1C8));
        if (var_r0 != NULL) {
            do {
                var_r2 = var_r0;
                var_r0 = (*(void **)((u8 *)(var_r0) + 0x1C8));
            } while (var_r0 != NULL);
        }
        (*(void **)((u8 *)(var_r2) + 0x1C8)) = arg1;
        (*(void **)((u8 *)(arg1) + 0x1C4)) = var_r2;
    }
}
