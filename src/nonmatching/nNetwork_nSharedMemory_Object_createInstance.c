/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 init_003c96dc();
u8 *init_003e975c(s32);
extern s32 data_00b75d74;
extern s32 data_00b75e2c;
extern s32 nNetwork_nSharedMemory_Object_DTI;

void nNetwork_nSharedMemory_Object_createInstance(void) {
    void **temp_r0;
    u8 *temp_ip;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&nNetwork_nSharedMemory_Object_DTI);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x924, 0x10, (*(s32 *)((u8 *)(&nNetwork_nSharedMemory_Object_DTI) + 0x1C))) != 0) {
        temp_r0_2 = init_003e975c(init_003c96dc() + 0x60);
        temp_ip = (u8 *)&data_00b75e2c + 0x54;
        (*(s32 **)((u8 *)(temp_r0_2) + 0x860)) = &data_00b75d74;
        (*(void **)((u8 *)(temp_r0_2) + 0x85C)) = (u8 *) (temp_ip + 0x18);
        (*(void **)((u8 *)(temp_r0_2) + 0)) = temp_ip;
        *(temp_r0_2 - 0x60) = (u8)&data_00b75e2c;
    }
}
