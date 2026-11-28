/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 data_004ff5fc;
extern u8 data_004ff600;
extern u8 data_004ff604;
extern u8 data_004ff608;
extern u8 data_004ff60c;

void func_004ea0d0();
void func_004fe0b0();
void func_004fee88();
void func_004febb0();
void func_004fe66c();
void shutdown();

void func_00501128(void)
{
    u32 zero = 0;
    u8 *p = &data_004ff5fc;
    u8 b = *p;

    if (b != 0) {
        *p = 0;
        func_004ea0d0(zero, &data_004ff600, &data_004ff604);
        func_004fe0b0();
        func_004fee88();
        func_004febb0(&data_004ff608);
        func_004fe66c(&data_004ff60c);
        if (data_004ff5fc + 3 != 0) {
            if (data_004ff5fc + 3 == 0) {
            }
        }
        if (p[3] != 0) {
            shutdown(&data_004ff5fc, 0);
        }
    }
}
