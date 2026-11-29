/* Not matching yet: equivalent code, a few instructions differ. */
/* name: convertWeaponTypeId */
#include "types.h"

extern void (*g_WeaponTypeConverter)(void *, u32);

void convertWeaponTypeId(void *this, u32 weaponTypeId)
{
    u32 convertedId = 0xFFFFFFFF;

    switch (weaponTypeId)
    {
        case 1:
            convertedId = 0x15;
            break;
        case 2:
            convertedId = 0x16;
            break;
        case 3:
            convertedId = 0x17;
            break;
        case 4:
            convertedId = 0x18;
            break;
        case 5:
            convertedId = 0x14;
            break;
        case 6:
            convertedId = 0x19;
            break;
        case 7:
            convertedId = 8;
            break;
        case 8:
            convertedId = 9;
            break;
        case 9:
            convertedId = 10;
            break;
        case 10:
            convertedId = 0xD;
            break;
        case 11:
            convertedId = 0xE;
            break;
        case 13:
            convertedId = 0xF;
            break;
        case 14:
            convertedId = 0xB;
            break;
        case 15:
            convertedId = 0xC;
            break;
        case 16:
            convertedId = 0x10;
            break;
        case 17:
            convertedId = 0x12;
            break;
        case 18:
            convertedId = 0x11;
            break;
        case 19:
            convertedId = 0x13;
            break;
    }

    g_WeaponTypeConverter(this, convertedId);
}
