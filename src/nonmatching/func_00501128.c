/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_004ea0d0(s32 arg0, s32 arg1, s32 arg2, int);
s32 func_004fe0b0(void);
void func_004fe66c(u8 *arg0);
void func_004febb0(u8 *arg0);
void func_004fee88(void);
s32 shutdown(s32 arg0, s32 arg1);
extern s32 data_00c9f348;
extern u8 data_00d8fe4c;
extern s32 data_00d8fe98;
extern u8 data_00d911e4;
extern s32 func_004ff5a0;
extern s32 func_00500fc8;
extern s32 requestExit;

s32 func_00501128(void) {
    if (LD(u8, &data_00c9f348, 0) != 0) {
        LD(u8, &data_00c9f348, 0) = 0U;
        func_004ea0d0((s32) &requestExit, (s32) &func_00500fc8, (s32) &func_004ff5a0, 0);
        func_004fe0b0();
        func_004fee88();
        func_004febb0(&data_00d8fe4c);
        func_004fe66c(&data_00d911e4);
        if (LD(u8, &data_00c9f348, 3) == 0) {
            shutdown((s32) &data_00d8fe98, 0);
        }
    }
    return 0;
}
