#include "types.h"
#include "ptr.h"

s32 wait(s32 *);
extern s32 data_00d97c68;

typedef s32 VFn1(void **, s32);
void func_0050e098(void) {
    wait(&data_00d97c68);
    VCALL(LDP(void *, &data_00d97c68, 0x44), 0x1, VFn1)(LDP(void *, &data_00d97c68, 0x44), LD(s32, &data_00d97c68, 0x40));
    LD(s32, &data_00d97c68, 0x40) = 0;
    LDP(void *, &data_00d97c68, 0x44) = NULL;
}
