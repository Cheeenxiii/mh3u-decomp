#include "types.h"
#include "ptr.h"

s32 isInRect(u8 *arg0, u8 *arg1) {
    s32 temp_r1;
    

    
    if ((((s32)(LD(s32, arg1, 0))) >= (s32) (LD(s32, arg0, 0x1C))) && ((s32) (LD(s32, arg0, 0x24)) >= ((s32)(LD(s32, arg1, 0))))) {
        temp_r1 = LD(s32, arg1, 4);
        if ((temp_r1 >= (s32) (LD(s32, arg0, 0x20))) && ((s32) (LD(s32, arg0, 0x28)) >= temp_r1)) {
            return 1;
        }
        goto block_7;
    }
block_7:
    return 0;
}
