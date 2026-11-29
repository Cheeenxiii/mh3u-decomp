/* Not matching yet: equivalent code, a few instructions differ. */
/* name: setCharacterState */
#include "game/uIDMakeCharacter.h"

void func_003d4988(uIDMakeCharacter *this) {
    s32 var_r1;
    u32 temp_r2;

    temp_r2 = this->base.base.base.base.base.mUnitParam;
    var_r1 = 0;
    switch (temp_r2) {
    case 0:
    case 1:
        break;
    case 2:
        var_r1 = 1;
        break;
    case 3:
        var_r1 = 2;
        break;
    case 4:
        var_r1 = 3;
        break;
    case 5:
        var_r1 = 4;
        break;
    case 6:
        var_r1 = 5;
        break;
    case 7:
        var_r1 = 6;
        break;
    case 8:
        var_r1 = 7;
        break;
    case 9:
        var_r1 = 8;
        break;
    case 10:
        var_r1 = 9;
        break;
    case 11:
    case 12:
    case 13:
        return;
    case 14:
        var_r1 = 11;
        break;
    default:
        return;
    }
    this->base.base.base.base.base.mUnitGroup = var_r1;
}
