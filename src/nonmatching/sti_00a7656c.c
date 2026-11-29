/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 nn_fnd_DateTime_ctor(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6c86c;
extern s32 data_00c4d030;
extern s32 data_00d51730;
extern s32 data_00d59cc0;
extern s32 func_001ec8d0;
extern s32 func_00a765f0;
extern s32 svcExitProcess;

void sti_00a7656c(void) {
    s32 **temp_r0;

    nn_fnd_DateTime_ctor(&data_00c4d030, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    temp_r0 = MtDTI_MtDTI(&data_00d51730, &func_00a765f0, &data_00d59cc0, 0xD78, 0, 2, 0);
    *temp_r0 = &data_00b6c86c;
    func_00a443b0(temp_r0, &func_001ec8d0, &svcExitProcess);
}
