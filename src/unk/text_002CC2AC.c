#include "types.h"

void func_00ac9714();
void func_002cc2ac(s32 arg0, s32 arg1) {
    u8 *temp_r2;

    temp_r2 = (u8 *) (arg0 + (arg1 * 0x18));
    func_00ac9714(arg0, (*(s32 *)((u8 *)(temp_r2) + 0xF8)), (s32) (u16) (*(s32 *)((u8 *)((temp_r2 + 0xF8)) + 4)), (*(s32 *)((u8 *)(temp_r2) + 0x100)), /* extra? */ (*(s32 *)((u8 *)(temp_r2) + 0x104)), /* extra? */ arg1);
}
