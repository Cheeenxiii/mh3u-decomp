#include "types.h"
#include "ptr.h"

/* name: findEntryByValue */
s32 func_0091a110(s32, u8);
extern u16 data_00ba468c;
typedef unsigned u32; typedef unsigned char u8;
typedef struct Obj { u8 pad[0xd5c]; u8 *f_d5c; } Obj;
void func_008a5a90(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_008f30fc(u8 *arg0, s32 arg1);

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

int isFlagSet_008f2bf0(Obj *o, int bit, int sel) {
    if (sel == -1 || sel == 0) {
        if (((u32 *)(o->f_d5c + 0x1c8))[bit / 32] & (1u << (bit & 31))) return 1;
    }
    if (sel == -1 || sel == 1) {
        if (((u32 *)(o->f_d5c + 0x1e8))[bit / 32] & (1u << (bit & 31))) return 1;
    }
    return 0;
}

void func_008f2c70(u8 *arg0, s8 arg1) {
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0, 0xD5C);
    if (temp_r0 != NULL) {
        LD(s8, temp_r0, 0xBC0) = arg1;
    }
}

void func_008f2c80(u8 *arg0, s32 arg1) {
    LD(s8, LDP(void, arg0, 0xD5C), 0xBC1) = 1;
    if (LD(u8, LDP(void, arg0, 0xD5C), 0xBC0) != 0) {
        func_008a5a90(arg0, 0xB, func_008f30fc(arg0, arg1), 0);
    }
}
