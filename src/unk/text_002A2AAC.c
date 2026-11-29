#include "types.h"
#include "ptr.h"

void func_00160d94(u8 *self, int);
extern P(u8) data_00c3b978;
extern P(u8) data_00ca8920;

void func_002a2aac(s32 arg0, s8 *arg1) {
    u8 *temp_r0;

    temp_r0 = data_00c3b978 + 0x138;
    if (temp_r0 != NULL) {
        LD(s8, temp_r0, 0xF3) = 0;
    }
    LD(s8, data_00c3b978, 0x382) = 0;
    func_00160d94(data_00ca8920, 0);
    *arg1 = 4;
}
