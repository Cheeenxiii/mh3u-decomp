#include "types.h"
#include "ptr.h"

void func_0015db14(u8 *arg0, s32 *arg1) {
    u8 temp_r2;

    LD(s32, arg0, 0x58) = (s32) *arg1;
    temp_r2 = LD(u8, arg0, 0x6C);
    switch (temp_r2) {
    case 1:
        LD(s32, arg0, 0x50) = (s32) *arg1;
        return;
    case 2:
        LD(s32, arg0, 0x5C) = (s32) *arg1;
        return;
    }
}

void func_0015db40(u8 *arg0, s32 *arg1) {
    u8 temp_r2;

    LD(s32, arg0, 0x50) = (s32) *arg1;
    temp_r2 = LD(u8, arg0, 0x6C);
    switch (temp_r2) {
    case 1:
        LD(s32, arg0, 0x58) = (s32) *arg1;
        return;
    case 2:
        LD(s32, arg0, 0x54) = (s32) *arg1;
        return;
    }
}

void func_0015db6c(u8 *arg0, s32 *arg1) {
    u8 temp_r2;

    LD(s32, arg0, 0x5C) = (s32) *arg1;
    temp_r2 = LD(u8, arg0, 0x6C);
    switch (temp_r2) {
    case 1:
        LD(s32, arg0, 0x54) = (s32) *arg1;
        return;
    case 2:
        LD(s32, arg0, 0x58) = (s32) *arg1;
        return;
    }
}

void func_0015db98(u8 *arg0, s32 *arg1) {
    u8 temp_r2;

    LD(s32, arg0, 0x54) = (s32) *arg1;
    temp_r2 = LD(u8, arg0, 0x6C);
    switch (temp_r2) {
    case 1:
        LD(s32, arg0, 0x5C) = (s32) *arg1;
        return;
    case 2:
        LD(s32, arg0, 0x50) = (s32) *arg1;
        return;
    }
}
