#include "types.h"

void func_008a62b4(u8 *self, s32 arg1, s32 arg2);
extern s32 data_00c7b1c4;
extern s32 data_00c7b244;
extern s32 data_00c7b2c4;
extern s32 data_00c7b344;
extern s32 data_00c7b404;
extern s32 data_00c7b4c4;

void func_0091d31c(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *temp_r2;

    temp_r2 = (*(void **)((u8 *)(arg0) + 0xD5C));
    if (((*(u8 *)((u8 *)(temp_r2) + 2)) == 6) && (arg1 == 0)) {
        if ((*(u8 *)((u8 *)(temp_r2) + 0x3D)) == 3) {
            switch (arg3) {                         /* switch 2; irregular */
            case 2:                                 /* switch 2 */
                func_008a62b4(arg0, (s32) &data_00c7b4c4, 0);
                return;
            case 0:                                 /* switch 2 */
                func_008a62b4(arg0, (s32) &data_00c7b404, 0);
                return;
            case 1:                                 /* switch 2 */
                func_008a62b4(arg0, (s32) &data_00c7b344, 0);
                return;
            }
        } else {
            switch (arg3) {                         /* switch 1; irregular */
            case 2:                                 /* switch 1 */
                func_008a62b4(arg0, (s32) &data_00c7b2c4, 0);
                return;
            case 0:                                 /* switch 1 */
                func_008a62b4(arg0, (s32) &data_00c7b244, 0);
                return;
            case 1:                                 /* switch 1 */
                func_008a62b4(arg0, (s32) &data_00c7b1c4, 0);
                return;
            }
        }
    }
}
