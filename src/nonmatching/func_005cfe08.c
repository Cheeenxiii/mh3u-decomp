/* Not matching yet: equivalent code, a few instructions differ. */
/* name: handleQuestAction */
#include "types.h"

extern void func_005f2b74(void);
extern void func_0060deb8(void);
extern void func_006091bc(void);
extern void func_00611940(void);
extern void func_00610c7c(void);
extern void func_005f07e0(void);
extern void func_005f8bb4(void);
extern void func_005f8610(void);
extern void func_00601250(void);
extern void func_005f2198(void);
extern void func_005f0940(void);
extern void func_005d3b6c(void);
extern void func_00606480(void);
extern void func_005f2c44(void);
extern void func_00606cc0(void);
extern void func_005f06ec(void);
extern void func_00606d5c(void);
extern void func_006118c8(void);
extern void func_006118ec(void);

extern u8 gQuestActionTable[];

void func_005cfe08(void)
{
    u32 action;
    action = gQuestActionTable[0];
    if (action == 0x11)
    {
        func_005f2b74();
    }
    else if (action > 0x11)
    {
        if (action == 0x27)
        {
            func_0060deb8();
        }
        else if (action > 0x27)
        {
            if (action == 0x28 || action == 0x29)
            {
                func_006091bc();
            }
            else if (action == 0x2d)
            {
                func_00611940();
            }
            else if (action == 0x2e)
            {
                func_00610c7c();
            }
        }
        else
        {
            if (action == 0x15)
            {
                func_005f07e0();
            }
            else if (action == 0x18)
            {
                func_005f8bb4();
            }
            else if (action == 0x1d)
            {
                func_005f8610();
            }
            else if (action == 0x26)
            {
                func_00601250();
            }
        }
    }
    else
    {
        action -= 2;
        if (action <= 0xe)
        {
            switch (action)
            {
                case 0x0: func_005f2198(); break;
                case 0x1: func_005f0940(); break;
                case 0x2: func_005d3b6c(); break;
                case 0x3: func_00606480(); break;
                case 0x4: func_005f2c44(); break;
                case 0x5: func_00606cc0(); break;
                case 0x6: func_005f06ec(); break;
                case 0x7: func_00606d5c(); break;
                case 0x8: func_006118c8(); break;
                case 0x9: func_006118ec(); break;
                default: break;
            }
        }
    }
}
