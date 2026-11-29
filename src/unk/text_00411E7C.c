#include "types.h"

void func_0040b660(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3);
void func_0040ba2c(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3);
void transformVertices_004064a4(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3);
void updateNodes(u8 *arg0, s32 arg1) {
    s32 temp_r0;
    u8 *var_r4;

    var_r4 = (*(u8 **)((u8 *)(arg0) + 0xA8));
    if ((var_r4 != NULL) && ((*(s32 *)((u8 *)(arg0) + 0xC)) & 4)) {
        temp_r0 = (*(s32 *)((u8 *)(var_r4) + 0x7C));
        switch ((u8) temp_r0) {
            do {
            case 6:
                if ((*(s32 *)((u8 *)(var_r4) + 0xC)) & 0x800) {
                    func_0040ba2c(arg0, var_r4, arg1, 1);
                }
                var_r4 = (*(u8 **)((u8 *)(var_r4) + 4));
            } while (var_r4 != NULL);
            return;
            do {
            case 1:
                if ((*(s32 *)((u8 *)(var_r4) + 0xC)) & 0x800) {
                    transformVertices_004064a4(arg0, var_r4, arg1, 1);
                }
                var_r4 = (*(u8 **)((u8 *)(var_r4) + 4));
            } while (var_r4 != NULL);
            return;
            do {
            case 4:
                if ((*(s32 *)((u8 *)(var_r4) + 0xC)) & 0x800) {
                    func_0040b660(arg0, var_r4, arg1, 1);
                }
                var_r4 = (*(u8 **)((u8 *)(var_r4) + 4));
            } while (var_r4 != NULL);
            return;
        }
    }
}
