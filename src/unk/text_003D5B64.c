#include "types.h"

s32 func_00892a14(s32 arg0, s32 arg1, u8 *arg2);
s64 func_008fd220(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00c40738;
extern s32 data_00c43360;

void func_003d5b64(u8 *arg0) {
    
    u8 *temp_r4;
    
    u8 *temp_r6;

    
    
    temp_r4 = (u8 *) (data_00c43360 + 0x18);
    if (((u8 *)((*(void **)((u8 *)(arg0) + 0xA04)))) == NULL) {
        return;
    }
    temp_r6 = (*(void **)((u8 *)(((u8 *)((*(void **)((u8 *)(arg0) + 0xA04))))) + 0xD5C));
    (*(u8 *)((u8 *)(temp_r6) + 0x74)) = (u8) (*(u8 *)((u8 *)(temp_r4) + 0xA6));
    func_008fd220((*(s32 *)((u8 *)(((u8 *)(arg0 + 0x800))) + 0x204)), 0, func_00892a14(data_00c40738, (s32) temp_r6, temp_r4 + 0x38));
    func_008fd220((*(s32 *)((u8 *)(((u8 *)(arg0 + 0x800))) + 0x204)), 1, func_00892a14(data_00c40738, (s32) temp_r6, temp_r4 + 0x48));
    func_008fd220((*(s32 *)((u8 *)(((u8 *)(arg0 + 0x800))) + 0x204)), 2, func_00892a14(data_00c40738, (s32) temp_r6, temp_r4 + 0x58));
    func_008fd220((*(s32 *)((u8 *)(((u8 *)(arg0 + 0x800))) + 0x204)), 3, func_00892a14(data_00c40738, (s32) temp_r6, temp_r4 + 0x68));
    func_008fd220((*(s32 *)((u8 *)(((u8 *)(arg0 + 0x800))) + 0x204)), 4, func_00892a14(data_00c40738, (s32) temp_r6, temp_r4 + 0x78));
}
