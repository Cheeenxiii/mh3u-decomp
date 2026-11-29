/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s64 func_0010951c(s32 arg1);
void func_00501408(u8 *arg0);
void func_0096b810(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 data_00b346a8;
extern s32 data_00ca894c;

void uMovie_Player_Decoder_stop(u8 *arg0) {
    if (((s32) (LD(s32, arg0, 0x88)) >= 0) && (LDP(u8, arg0, 0xC8) != NULL)) {
        if (LD(u8, arg0, 0x114) != 0) {
            LD(s32, arg0, 0xB8) = 3;
            do {
                func_0010951c(0);
            } while (LD(s32, arg0, 0xB8) != 0);
        }
        func_0096b810(data_00ca894c, (s32) arg0, LD(s32, &data_00b346a8, 0), LD(s32, &data_00b346a8, 4));
        func_00501408(LDP(u8, arg0, 0xC8));
        LDP(u8, arg0, 0xC8) = NULL;
    }
}
