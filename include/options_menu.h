#ifndef GUARD_OPTIONS_MENU_H
#define GUARD_OPTIONS_MENU_H

#include "global.h"
#include "text.h"
#include "task.h"

void CB2_OptionMenu(void);
bool8 LoadOptionMenuPalette(void);
void LoadOptionMenuItemNames(void);
void Task_OptionMenu(u8 taskId);
void CloseAndSaveOptionMenu(u8 taskId);
u8 OptionMenu_ProcessInput(void);
void BufferOptionMenuString(u8 selection);

void __attribute__((long_call)) OptionMenu_InitCallbacks(void);
void __attribute__((long_call)) InitOptionMenuBg(void);
void __attribute__((long_call)) OptionMenu_ResetSpriteData(void);
void __attribute__((long_call)) PrintOptionMenuHeader(void);
void __attribute__((long_call)) DrawOptionMenuBg(void);
void __attribute__((long_call)) UpdateSettingSelectionDisplay(u16 selection);
void __attribute__((long_call)) SetOptionMenuTask(void);
void __attribute__((long_call)) OptionMenu_SetVBlankCallback(void);
void __attribute__((long_call)) FieldCB_DefaultWarpExit(void);

struct TextWindowGraphics
{
    const void * tiles;
    const void * palette;
};

const struct TextWindowGraphics  __attribute__((long_call)) * GetUserFrameGraphicsInfo(u8 idx);
void __attribute__((long_call)) DrawWindowBorderWithStdpal3(u8 bgId, u16 tileStart, u8 palette);

// New Vars
u8 g2ndPageOptionMenuCount = 7;
#define MENUITEM_PAGE2_COUNT (g2ndPageOptionMenuCount)
#define MENUITEM_PAGE2_COUNT_MAX 7

u16 var1 = 0;
u16 var2 = 0;
u16 var3 = 0;
u16 var4 = 0;
u16 var5 = 0;
u16 var6 = 0;
u16 var7 = 0;

#endif // GUARD_OPTIONS_MENU_H