/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* name: convertItemId */
int convertItemId(int param_1, int param_2)
{
    switch (param_1) {
    case 0:
        if (param_2 == 100) {
            param_2 = 0x38;
        } else {
            if (param_2 != 0x65) {
                if (param_2 == 0x66) {
                    param_2 = 0x3a;
                }
                return param_2;
            }
            param_2 = 0x39;
        }
        break;

    case 1:
        if (param_2 == 100) {
            param_2 = 0x35;
        }
        return param_2;

    case 2:
        if (param_2 == 100) {
            param_2 = 0x34;
        }
        break;

    case 3:
        if (param_2 == 100) {
            param_2 = 0x17;
        }
        return param_2;

    case 7:
        if (param_2 != 100) {
            if (param_2 == 0x65) {
                param_2 = 9;
            }
            return param_2;
        }
        param_2 = 8;
        break;

    case 8:
        if (param_2 != 100) {
            if (param_2 == 0x65) {
                param_2 = 0x29;
            }
            return param_2;
        }
        param_2 = 0xb;
        break;

    case 9:
        if (param_2 == 100) {
            param_2 = 0x2b;
            break;
        }
        if (param_2 == 0x65) {
            param_2 = 0x2c;
            break;
        }
        if (param_2 == 0x66) {
            param_2 = 0x2d;
            break;
        }
        if (param_2 == 0x67) {
            param_2 = 0x2e;
        }
        return param_2;

    case 0xb:
        if (param_2 == 100) {
            param_2 = 0x34;
        }
        break;

    case 0xc:
        if (param_2 == 100) {
            param_2 = 0x26;
        }
        return param_2;
    }

    return param_2;
}
