#include "types.h"
#include "ptr.h"

void func_009659b0(s32 arg0, s32 arg1, s32 arg2);
void func_0096ae60(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00ca894c;
void func_00966ef4(s32 arg0, s32 arg1);
void func_009687ec(s32 arg0, s32 arg1, s32 arg2);

void func_002ceb74(u8 *arg0, s32 arg1) {
    

    if (LD(s32, arg0, 0x18) != 0) {
        
        switch (((s32)(LD(s32, arg0, 0x1C)))) {
        case 2:
            func_0096ae60(data_00ca894c, LD(s32, arg0, 0x20), arg1);
            return;
        case 1:
            func_009659b0(data_00ca894c, LD(s32, arg0, 0x20), arg1);
            return;
        }
    }
}

void func_002cebc0(u8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r1;

    temp_r1 = LD(s32, arg0, 0x18);
    if ((temp_r1 != 0) && (LD(s32, arg0, 0x1C) == 2)) {
        func_00966ef4(data_00ca894c, temp_r1);
        func_009687ec(data_00ca894c, arg1, arg2);
        func_0096ae60(data_00ca894c, LD(s32, arg0, 0x20), 1);
        LD(s32, arg0, 0x24) = arg1;
    }
}
