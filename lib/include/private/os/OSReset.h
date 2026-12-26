#ifndef PRIVATE_OS_RESET_H
#define PRIVATE_OS_RESET_H

#include <revolution/esp.h>

enum {
    OS_SHUTDOWN_FATAL = 0,
    OS_SHUTDOWN_RESTART_PRIVATE = 1,
    OS_SHUTDOWN_STANDBY = 2,
    OS_SHUTDOWN_3 = 3,
    OS_SHUTDOWN_RESTART = 4,
    OS_SHUTDOWN_RETURN_MENU = 5,
    OS_SHUTDOWN_LAUNCH = 6,
};

enum {
    OS_SETTING_NONE = 0,
    OS_SETTING_CALENDAR ,
    OS_SETTING_DISPLAY ,
    OS_SETTING_SOUND ,
    OS_SETTING_PARENTAL_CONTROL ,
    OS_SETTING_INTERNET ,
    OS_SETTING_WIICONNECT24 ,
    OS_SETTING_UPDATE ,
};

#define OS_SYSLAUNCH_URL_CALENDAR "Calendar/Calendar_index.html"
#define OS_SYSLAUNCH_URL_DISPLAY "Display/Display_index.html"
#define OS_SYSLAUNCH_URL_SOUND "Sound/Sound_index.html"
#define OS_SYSLAUNCH_URL_PARENTAL "Parental_Control/Parental_Control_index.html"
#define OS_SYSLAUNCH_URL_INTERNET "Internet/Internet_index.html"
#define OS_SYSLAUNCH_URL_WC24 "WiiConnect24/Wiiconnect24_index.html"
#define OS_SYSLAUNCH_URL_UPDATE "Update/Update_index.html"

void OSShutdownSystemForBS();

BOOL __OSCallShutdownFunctions(u32 pass, u32 event);

void __OSShutdownDevices(u32 id);

void __OSReturnToMenu(u8 menuMode);

extern volatile BOOL __OSIsReturnToIdle;
void __OSReturnToMenuForError();
void __OSHotResetForError();

u8 __OSGetDiscState(u8 last);

#endif  // PRIVATE_OS_RESET_H
