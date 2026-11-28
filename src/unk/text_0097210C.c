#include "types.h"

u8 *createInstance_0053fce0();
extern s32 sMH3GCec_vftable;
extern u8 *data_00c179e8;

void createInstance_0097210c(void) {
    u8 *temp_r0;

    temp_r0 = createInstance_0053fce0();
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &sMH3GCec_vftable;
    data_00c179e8 = temp_r0;
    (*(s32 *)((u8 *)(temp_r0) + 0x30)) = 0;
}
