#include "types.h"
#include "ptr.h"

u8 *func_001e39c4(s32, s32);
extern void *func_001e468c(u32 size, u32 align);
extern void *func_001e4614(void *self);
extern void func_001e3e74(void *p);
extern void sUnit_addBottom(void *mgr, s32 line, void *unit, u64 flags);
extern P(void) data_00ca898c;
extern void *func_001e9bb4(u32 size, u32 align);
extern void *func_001e9b4c(void *self);
extern void func_001e6de0(void *p);
extern void *func_001ea968(u32 size, u32 align);
extern void *func_001ea898(void *self);
extern void func_001e9d80(void *p);

void func_00160a68(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r3_2;
    u32 var_r0;
    u8 *temp_r1;
    u8 *temp_r2;
    u8 *temp_r3;

    temp_r2 = func_001e39c4(arg1, arg2);
    var_r0 = 0;
    do {
        temp_r1 = (u8 *)arg0 + (var_r0 * 4);
        temp_r3 = *(u8 **)(temp_r1 + 0x3CC);
        if (temp_r3 != NULL) {
            temp_r3_2 = (*(s32 *)(temp_r3 + 4)) & 7;
            if ((temp_r3_2 != 2) && (temp_r3_2 != 1)) {
                *(u8 **)(temp_r1 + 0x3CC) = NULL;
                goto block_6;
            }
        } else {
block_6:
            *(u8 **)(temp_r1 + 0x3CC) = temp_r2;
        }
        var_r0 += 1;
    } while (var_r0 < 4U);
}

void createHeap(void)
{
    void *m = func_001e468c(0x120, 0x10);
    void *p = m ? func_001e4614(m) : 0;
    func_001e3e74(p);
    sUnit_addBottom(data_00ca898c, 0xd, p, 0);
}

void func_00160b20(void)
{
    void *m = func_001e9bb4(0x130, 0x10);
    void *p = m ? func_001e9b4c(m) : 0;
    func_001e6de0(p);
    sUnit_addBottom(data_00ca898c, 0xd, p, 0);
}

void func_00160b7c(void)
{
    void *m = func_001ea968(0x178, 0x10);
    void *p = m ? func_001ea898(m) : 0;
    func_001e9d80(p);
    sUnit_addBottom(data_00ca898c, 0xd, p, 0);
}
