// categories shown: each category unit shown and placed by its class, then frame, title, Back
#include "types.h"

void func_00564810(u8 *unit, s32 on);
void func_0041c53c(u8 *unit);
void func_004553f4(u8 *unit);
void func_003f66c0(u8 *unit);
void func_00468a28(u8 *unit);
void func_004845dc(u8 *unit); /* falls through: func_004849ec(unit, 0) */

void uIDStartMenu_showCategories(u8 *self) {
    u8 *b = self + 0x17000;
    u8 *u;
    if ((u = *(u8 **)(b + 0xE4)) != NULL) {
        func_00564810(u, 1);
        func_0041c53c(*(u8 **)(b + 0xE4));
    }
    if ((u = *(u8 **)(b + 0xE8)) != NULL) {
        func_00564810(u, 1);
        func_004553f4(*(u8 **)(b + 0xE8));
    }
    if ((u = *(u8 **)(b + 0xEC)) != NULL) {
        func_00564810(u, 1);
        func_003f66c0(*(u8 **)(b + 0xEC));
    }
    if ((u = *(u8 **)(b + 0xF0)) != NULL) {
        func_00564810(u, 1);
        func_00468a28(*(u8 **)(b + 0xF0));
    }
    if ((u = *(u8 **)(b + 0xBC)) != NULL)
        func_00564810(u, 1);
    if ((u = *(u8 **)(b + 0xD8)) != NULL)
        func_00564810(u, 1);
    if ((u = *(u8 **)(b + 0xC0)) != NULL) {
        func_00564810(u, 1);
        func_004845dc(*(u8 **)(b + 0xC0));
    }
}
