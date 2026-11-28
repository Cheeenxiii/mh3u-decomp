/* name: findEntryByValue */
#include "types.h"

s32 func_0091a110(s32, u8);
extern u16 data_00ba468c;

void func_008f2b64(s32 arg0, s32 arg1) {
    u16 *p;
    u8 v;

    v = 0;
    p = &data_00ba468c;
    if (arg1 != 0) {
        if (*p != 0xFFFF) {
            do {
                if (p[2] == arg1 || p[4] == arg1) {
                    v = (u8)p[0];
                    break;
                }
                if (p[6] == arg1 || p[8] == arg1) {
                    v = (u8)p[0];
                    break;
                }
                if (p[10] == arg1 || p[12] == arg1) {
                    v = (u8)p[0];
                    break;
                }
                p += 0xE;
            } while (*p != 0xFFFF);
        }
    }
    func_0091a110(arg0, v);
}
