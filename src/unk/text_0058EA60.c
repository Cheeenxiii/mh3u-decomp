#include "types.h"

extern s32 data_00c43360;

void setFlag_0058ea60(s32 arg0, u32 arg1) {
    

    if (arg1 < 0x48U) {
        
        (*(u8 *)((u8 *)(((u8 *)((u8 *) (data_00c43360 + (arg1 >> 3) + 0x5700)))) + 0x72)) = (u8) ((1 << (arg1 & 7)) | (*(u8 *)((u8 *)(((u8 *)((u8 *) (data_00c43360 + (arg1 >> 3) + 0x5700)))) + 0x72)));
    }
}
