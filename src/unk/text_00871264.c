/* name: removeItem */
#include "types.h"
#include "ptr.h"

typedef s32 VFn1(void **);
void removeItem_00871264(u8 *arg0, void **arg1) {
    u32 i;
    
    s32 *arr;

    
    for (i = 0; i < ((u32)(*(u32 *)(arg0 + 4))); i++) {
        arr = *(s32 **)(arg0 + 0x10);
        if (arr[i] == (s32)arg1) {
            if ((*(u8 *)(arg0 + 0xC) != 0) && (arg1 != NULL)) {
                VCALL(arg1, 0x1, VFn1)(arg1);
            }
            for (i++; i < ((u32)(*(u32 *)(arg0 + 4))); i++) {
                arr = *(s32 **)(arg0 + 0x10);
                arr[i - 1] = arr[i];
            }
            *(u32 *)(arg0 + 4) = ((u32)(*(u32 *)(arg0 + 4))) - 1;
            return;
        }
    }
}
