#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
s32 func_0010fcfc(s32, s32, s32);
extern s32 nZone_Grid_Cell_DTI;
typedef s32 VFnB(void **, s32);
typedef s32 VFn8(void **, s32, s32);
extern s32 data_00d69b08;
extern s32 data_00b73d30;

void resizeArray_0058b10c(u8 *arg0, s32 arg1) {
    s32 temp_r0_3;
    s32 temp_r6;
    void **temp_r0;
    void **temp_r0_2;

    if (LD(s32, arg0, 4) != 0) {
        temp_r0 = MtDTI_allocator(&nZone_Grid_Cell_DTI);
        VCALL(temp_r0, 0xB, VFnB)(temp_r0, LD(s32, arg0, 4));
        LD(s32, arg0, 4) = 0;
        LD(s32, arg0, 8) = 0;
    }
    if (arg1 != 0) {
        temp_r0_2 = MtDTI_allocator(&nZone_Grid_Cell_DTI);
        temp_r6 = arg1 * 4;
        temp_r0_3 = VCALL(temp_r0_2, 0x8, VFn8)(temp_r0_2, temp_r6, 0x10);
        LD(s32, arg0, 4) = temp_r0_3;
        LD(s32, arg0 + 4, 4) = arg1;
        func_0010fcfc(temp_r0_3, temp_r6, -1);
    }
}

void func_0058b190(void) {

}

void func_0058b194(u8 *arg0) {
    LD(s32, arg0, 4) = 0;
    LDP(s32, arg0, 0) = &data_00b73d30;
    LD(s32, arg0, 8) = 0;
}
